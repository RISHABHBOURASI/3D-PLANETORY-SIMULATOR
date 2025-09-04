class Planet {
public:
    std::string name;
    float radius;       // planet size
    float distance;     // distance from parent (sun or planet)
    float orbitSpeed;   // revolution speed
    float rotationSpeed;// rotation around axis
    glm::vec3 position;

    Planet* parent;     // sun or other planet

    Planet(std::string n, float r, float d, float oSpeed, float rSpeed, Planet* p=nullptr)
        : name(n), radius(r), distance(d), orbitSpeed(oSpeed), rotationSpeed(rSpeed), parent(p) {}

    void Update(float deltaTime) {
        float angle = orbitSpeed * deltaTime;
        if(parent) {
            position.x = parent->position.x + distance * cos(angle);
            position.z = parent->position.z + distance * sin(angle);
        }
        // rotation can be used for planet texture rotation
    }

    void Render(); // Draw sphere at position
};
