#pragma once

#include <string>
#include <vector>

namespace auralysz {

struct Feature {
    std::string id;
    std::string name;
    bool enabled;
};

class FeatureManager {
public:
    static std::vector<Feature>& getFeatures() {
        static std::vector<Feature> features = {
            {"ignore-damage", "Ignore Damage", false},
            {"show-hitbox", "Show Hitbox", false},
            {"noclip", "No Clip", false},
            {"instant-complete", "Instant Complete", false},
            {"freeze-editor", "Freeze Editor", false},
            {"object-bypass", "Object Bypass", false},
            {"copy-hack", "Copy Hack", false},
            {"free-camera", "Free Camera", false},
            {"speedhack", "Speedhack", false},
            {"hitbox-multiplier", "Hitbox Multiplier", false},
            {"no-particles", "No Particles", false},
            {"no-shaders", "No Shaders", false},
            {"mega-zoom", "Mega Zoom", false},
            {"unlimited-undo", "Unlimited Undo", false}
        };

        return features;
    }

    static void setEnabled(
        const std::string& id,
        bool enabled
    ) {
        for (auto& feature : getFeatures()) {
            if (feature.id == id) {
                feature.enabled = enabled;
                return;
            }
        }
    }
};

}
