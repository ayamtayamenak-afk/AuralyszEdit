
#pragma once

#include <Geode/Geode.hpp>

class AuralyszPopup : public geode::Popup<> {
protected:
    bool init() override;

public:
    static AuralyszPopup* create();
};
