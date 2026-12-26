#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/PauseLayer.hpp>

using namespace geode::prelude;

static bool g_noclipEnabled = false;

class $modify(MyPlayLayer, PlayLayer) {
    void destroyPlayer(PlayerObject* player, GameObject* object) {
        if (g_noclipEnabled) {
            return;
        }
        PlayLayer::destroyPlayer(player, object);
    }
};

class $modify(MyPauseLayer, PauseLayer) {
    void customSetup() {
        PauseLayer::customSetup();

        auto btn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_plainBtn_001.png"),
            this,
            menu_selector(MyPauseLayer::onToggleNoclip)
        );
        btn->setScale(0.8f);

        auto menu = CCMenu::create();
        menu->addChild(btn);
        menu->setPosition(CCPointZero);
        this->addChild(menu);
    }

    void onToggleNoclip(CCObject*) {
        g_noclipEnabled = !g_noclipEnabled;
        auto label = g_noclipEnabled ? "NOCLIP ON" : "NOCLIP OFF";
        Notification::create(label, NotificationIcon::Info)->show();
    }
};
