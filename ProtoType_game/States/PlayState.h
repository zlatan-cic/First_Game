#pragma once
#include "State.h"
#include "Player.h"
#include "PlayerConfig.h"
#include "PlayerController.h"
#include "InputSystem.h"
#include "CollisionSystem.h"
#include "LevelConfig.h"
#include <cstddef>
#include <vector>
#include "../Platforms/Platform.h"


class PlayState : public State
{
public:
    PlayState(Game& game, const LevelConfig& level);

    void init() override;
    void handleEvent(const sf::Event& event) override;
    void update(float dt) override;
    void draw(sf::RenderWindow& window) override;

private:
    void initPlayers();
    void initInput();
    void initPlatforms();
    void initUI();

    void handlePlatformCollisions(Player& player);
    void carryPlayer(Player& player);
    void handleScreenEdges(Player& player);
    void handleAttacks();
    void updateHealthBars();
    void checkGameOver();

    static constexpr std::size_t playerCount = 2;

    LevelConfig level;

    InputSystem inputSystem;
    CollisionSystem collisionSystem;

    std::vector<PlayerConfig> playerConfigs;
    std::vector<Player> players;
    std::vector<PlayerController> controllers;

    sf::RectangleShape background;
    //std::vector<sf::RectangleShape> platforms;
    std::vector<Platform> platforms;

    std::vector<sf::RectangleShape> healthBars;
    float healthBarWidth = 0.f;
};