#ifndef GAME_H
#define GAME_H

#include <string>
#include <vector>
#include <SFML/Graphics.hpp>
#include "Player.h"
#include "World.h"
#include "SaveSystem.h"
#include "MemorySystem.h"

// Structure simple pour gérer les particules de poussière en arrière-plan sans fichiers externes
struct Particle {
    sf::Vector2f position;
    float speed;
    float alpha;
    float radius;
};

class Game {
private:
    Player player;
    World world;
    SaveSystem saveSystem;
    MemorySystem memory;
    bool running;

    // --- OBJETS GRAPHIQUES SFML (SANS IMAGES, SANS POLICES EXTERNES) ---
    sf::RenderWindow window;
    sf::RectangleShape backgroundGrid;
    sf::RectangleShape leftStatusPanel;
    sf::RectangleShape rightStoryPanel;
    
    sf::RectangleShape healthBarBg;
    sf::RectangleShape healthBarFg;
    sf::RectangleShape optionButtonA;
    sf::RectangleShape optionButtonB;

    std::string currentStoryString;

    // --- HORREUR & TECH LOGIC MODULES (VARIABLES DE CONTRÔLE) ---
    sf::Clock gameClock;        // Horloge centrale pour l'oscillation temporelle et le pulse
    float traumaLevel;          // Intensité du tremblement (va de 0.0 à 1.0)
    float flashAlpha;           // Opacité du flash blanc lors d'un mauvais choix
    
    // Conteneur de particules pour l'arrière-plan mouvant
    std::vector<Particle> dustParticles;

    // Déplacements dynamiques calculés pour le tremblement
    sf::Vector2f leftPanelOffset;
    sf::Vector2f rightPanelOffset;

    // --- FONCTIONS INTERNES REVISITÉES ---
    void MainMenu();
    void StartNewGame();
    void LoadGame();
    void PlayLoop();
    
    // Moteur d'affichage mis à jour pour intégrer la logique visuelle
    void DrawGraphicalDashboard();
    void UpdateHorrorLogic(); // Calcule les stutters, les particules et les secousses
    
    // Moteur de rendu de texte vectoriel (inchangé et stable)
    void RenderEmbeddedChar(char c, float x, float y, float scale, sf::Color color);
    void RenderEmbeddedString(const std::string &str, float startX, float startY, float scale, sf::Color color);

public:
    Game();
    void Run();
};

#endif

