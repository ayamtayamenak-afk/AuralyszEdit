
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>
#include "AuralyszPopup.hpp"

using namespace geode::prelude;

class $modify(AuralyszMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init())
            return false;

        auto menu = CCMenu::create();

        auto sprite = ButtonSprite::create(
            "AuralyszEdit",
            "goldFont.fnt",
            "GJ_button_01.png",
            0.8f
        );

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(AuralyszMenuLayer::onAuralyszEdit)
        );

        menu->addChild(button);
        menu->setPosition(75.f, 100.f);

        this->addChild(menu);

        log::info("AuralyszEdit button created!");

        return true;
    }

    void onAuralyszEdit(CCObject*) {
        auto popup = AuralyszPopup::create();

        if (popup) {
            popup->show();
        }
    }
};
