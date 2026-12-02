
#include "AuralyszPopup.hpp"

bool AuralyszPopup::init() {
    if (!geode::Popup<>::init(300.f, 220.f))
        return false;

    this->setTitle("AuralyszEdit");

    auto title = CCLabelBMFont::create(
        "ULTIMATE EDITOR",
        "goldFont.fnt"
    );

    title->setScale(0.55f);
    m_mainLayer->addChildAtPosition(
        title,
        geode::Anchor::Top,
        {0, -35}
    );

    auto info = CCLabelBMFont::create(
        "Editor | Visual | Gameplay",
        "bigFont.fnt"
    );

    info->setScale(0.38f);
    m_mainLayer->addChildAtPosition(
        info,
        geode::Anchor::Center,
        {0, 15}
    );

    auto status = CCLabelBMFont::create(
        "14 BONUS FEATURES",
        "goldFont.fnt"
    );

    status->setScale(0.55f);
    m_mainLayer->addChildAtPosition(
        status,
        geode::Anchor::Center,
        {0, -30}
    );

    return true;
}

AuralyszPopup* AuralyszPopup::create() {
    auto ret = new AuralyszPopup();

    if (ret->init()) {
        ret->autorelease();
        return ret;
    }

    delete ret;
    return nullptr;
}
