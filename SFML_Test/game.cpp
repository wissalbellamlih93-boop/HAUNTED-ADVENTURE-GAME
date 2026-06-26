#include "game.h"
#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <cmath>
#include <cstdlib>
#include <algorithm>


void Game::RenderEmbeddedChar(
    char c,
    float x,
    float y,
    float scale,
    sf::Color color
)
{
    c = toupper(c);

    std::vector<sf::Vector2f> points;


    if (c == '0' || c == 'O')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,0));
    }

    else if (c == '1')
    {
        points.push_back(sf::Vector2f(1,0));
        points.push_back(sf::Vector2f(1,4));
    }

    else if (c == '2')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,2));
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(2,4));
    }

    else if (c == '3')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(2,2));
    }

    else if (c == '4')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(2,2));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,4));
    }

    else if (c == 'A')
    {
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(2,2));
    }

    else if (c == 'B')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(2,2));
    }

    else if (c == 'C')
    {
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(2,4));
    }
        else if (c == 'D')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(1.5f,0));
        points.push_back(sf::Vector2f(2,1));
        points.push_back(sf::Vector2f(2,3));
        points.push_back(sf::Vector2f(1.5f,4));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,0));
    }

    else if (c == 'E')
    {
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(1.5f,2));
    }

    else if (c == 'G')
    {
        points.push_back(sf::Vector2f(2,1));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(2,2));
        points.push_back(sf::Vector2f(1,2));
    }

    else if (c == 'H')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(2,2));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,4));
    }

    else if (c == 'I')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(1,0));
        points.push_back(sf::Vector2f(1,4));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(2,4));
    }

    else if (c == 'L')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(2,4));
    }

    else if (c == 'M')
    {
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(1,1.5f));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,4));
    }

    else if (c == 'N')
    {
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(2,0));
    }
        else if (c == 'P')
    {
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,2));
        points.push_back(sf::Vector2f(0,2));
    }

    else if (c == 'R')
    {
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,2));
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(2,4));
    }

    else if (c == 'S')
    {
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(2,2));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(0,4));
    }

    else if (c == 'T')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(1,0));
        points.push_back(sf::Vector2f(1,4));
    }

    else if (c == 'U')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(2,0));
    }

    else if (c == 'V')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(1,4));
        points.push_back(sf::Vector2f(2,0));
    }

    else if (c == 'W')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(1,2.5f));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(2,0));
    }

    else if (c == 'X')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,4));
        points.push_back(sf::Vector2f(1,2));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(0,4));
    }
        else if (c == 'Y')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(1,2));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(1,2));
        points.push_back(sf::Vector2f(1,4));
    }

    else if (c == ':')
    {
        points.push_back(sf::Vector2f(1,1));
        points.push_back(sf::Vector2f(1,1.2f));
        points.push_back(sf::Vector2f(1,3));
        points.push_back(sf::Vector2f(1,3.2f));
    }

    else if (c == '-')
    {
        points.push_back(sf::Vector2f(0,2));
        points.push_back(sf::Vector2f(2,2));
    }

    else if (c == '>')
    {
        points.push_back(sf::Vector2f(0,1));
        points.push_back(sf::Vector2f(1.5f,2));
        points.push_back(sf::Vector2f(0,3));
    }

    else if (c == '[')
    {
        points.push_back(sf::Vector2f(1.5f,0));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(0,4));
        points.push_back(sf::Vector2f(1.5f,4));
    }

    else if (c == ']')
    {
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(1.5f,0));
        points.push_back(sf::Vector2f(1.5f,4));
        points.push_back(sf::Vector2f(0,4));
    }

    else if (c == '|')
    {
        points.push_back(sf::Vector2f(1,0));
        points.push_back(sf::Vector2f(1,4));
    }

    else if (c == '=')
    {
        points.push_back(sf::Vector2f(0,1.5f));
        points.push_back(sf::Vector2f(2,1.5f));
        points.push_back(sf::Vector2f(0,2.5f));
        points.push_back(sf::Vector2f(2,2.5f));
    }
        else if (c == '.')
    {
        points.push_back(sf::Vector2f(1,3.8f));
        points.push_back(sf::Vector2f(1,4.0f));
    }

    else if (c == ',')
    {
        points.push_back(sf::Vector2f(1,3.5f));
        points.push_back(sf::Vector2f(1,4.0f));
        points.push_back(sf::Vector2f(0.5f,4.5f));
    }

    else if (c == '?')
    {
        points.push_back(sf::Vector2f(0,1));
        points.push_back(sf::Vector2f(0,0));
        points.push_back(sf::Vector2f(2,0));
        points.push_back(sf::Vector2f(2,2));
        points.push_back(sf::Vector2f(1,2));
        points.push_back(sf::Vector2f(1,3));
        points.push_back(sf::Vector2f(1,3.2f));
    }


    if (points.empty())
        return;


    sf::VertexArray lines(
        sf::LinesStrip,
        points.size()
    );


    for (size_t i = 0; i < points.size(); ++i)
    {
        lines[i].position =
            sf::Vector2f(
                x + points[i].x * scale,
                y + points[i].y * scale
            );

        lines[i].color = color;
    }


    window.draw(lines);
}
void Game::RenderEmbeddedString(
    const std::string &str,
    float startX,
    float startY,
    float scale,
    sf::Color color
)
{
    float currentX = startX;
    float currentY = startY;

    float charWidth = 3.2f * scale;
    float lineHeight = 6.5f * scale;

    float rightLimit = 900.f;


    for (size_t i = 0; i < str.length(); ++i)
    {
        if (str[i] == '\n')
        {
            currentX = startX;
            currentY += lineHeight;
            continue;
        }


        if (str[i] == ' ')
        {
            currentX += charWidth;
            continue;
        }


        Game::RenderEmbeddedChar(
            str[i],
            currentX,
            currentY,
            scale,
            color
        );


        currentX += charWidth;


        if (currentX > rightLimit)
        {
            currentX = startX;
            currentY += lineHeight;
        }
    }
}

Game::Game() : running(true), traumaLevel(0.0f), flashAlpha(0.0f) {
    // 1. Initialize your responsive 950x650 viewport window
    window.create(sf::VideoMode(950, 650), "The Haunted House - Gothic Interface Monitor");
    window.setFramerateLimit(60);

    // 2. Setup your dark-mode cyber slate base canvas
    backgroundGrid.setSize(sf::Vector2f(950.f, 650.f));
    backgroundGrid.setFillColor(sf::Color(4, 6, 4)); // Faint green-black slate

    // 3. Pre-generate your 40 background dust particle coordinates programmatically
    for (int i = 0; i < 40; i++) {
        Particle p;
        p.position.x = static_cast<float>(rand() % 950);
        p.position.y = static_cast<float>(rand() % 650);
        p.speed = 0.3f + (static_cast<float>(rand() % 100) / 100.f) * 0.7f; // Slow floating velocity
        p.alpha = static_cast<float>(30 + rand() % 70);                    // High transparency
        p.radius = 1.0f + (static_cast<float>(rand() % 100) / 100.f) * 2.0f; // Fine dust sizing
        dustParticles.push_back(p);
    }

    // 4. Configure panel geometry bounds (Opaque fills removed for HUD alpha blending layers later)
    leftStatusPanel.setSize(sf::Vector2f(260.f, 610.f));
    leftStatusPanel.setPosition(20.f, 20.f);
    leftStatusPanel.setFillColor(sf::Color(0, 15, 5, 90)); // Transparent charcoal overlay

    rightStoryPanel.setSize(sf::Vector2f(630.f, 610.f));
    rightStoryPanel.setPosition(300.f, 20.f);
    rightStoryPanel.setFillColor(sf::Color(4, 4, 6, 110)); 

    healthBarBg.setSize(sf::Vector2f(220.f, 20.f));
    healthBarBg.setPosition(40.f, 100.f);
    healthBarBg.setFillColor(sf::Color(80, 0, 0, 140));

    healthBarFg.setSize(sf::Vector2f(220.f, 20.f));
    healthBarFg.setPosition(40.f, 100.f);
    healthBarFg.setFillColor(sf::Color(0, 220, 80, 180));

    optionButtonA.setSize(sf::Vector2f(220.f, 55.f));
    optionButtonA.setPosition(40.f, 320.f);
    optionButtonA.setFillColor(sf::Color(20, 8, 8, 130));

    optionButtonB.setSize(sf::Vector2f(220.f, 55.f));
    optionButtonB.setPosition(40.f, 410.f);
    optionButtonB.setFillColor(sf::Color(8, 16, 28, 130));
}

void Game::UpdateHorrorLogic() {
    // 1. INITIALIZE OFFSETS TO ZERO EVERY FRAME
    leftPanelOffset = sf::Vector2f(0.f, 0.f);
    rightPanelOffset = sf::Vector2f(0.f, 0.f);

    // --- RANDOM HORIZONTAL SCREEN TEAR GLITCH (2% chance per frame) ---
    if (rand() % 100 < 2) {
        float tearDist = (rand() % 2 == 0) ? 40.f : -40.f;
        leftPanelOffset.x = tearDist;
        rightPanelOffset.x = -tearDist;
    }

    // GESTION DU TRAUMA SHAKE (SECSECSECCOUSSES)
    if (traumaLevel > 0.0f) {
        float shakeAmt = traumaLevel * traumaLevel * 14.f; 
        leftPanelOffset.x += (((rand() % 200) - 100) / 100.f) * shakeAmt; // Updated to +=
        leftPanelOffset.y += (((rand() % 200) - 100) / 100.f) * shakeAmt; // Updated to +=
        
        rightPanelOffset.x += leftPanelOffset.x * -0.8f; // Updated to +=
        rightPanelOffset.y += leftPanelOffset.y * -0.8f; // Updated to +=
        
        traumaLevel -= 0.015f;
        if (traumaLevel < 0.0f) traumaLevel = 0.0f;
    }

    // 2. AMORTISSEMENT DU FLASH DE MAUVAIS CHOIX
    if (flashAlpha > 0.0f) {
        flashAlpha -= 5.0f; 
        if (flashAlpha < 0.0f) flashAlpha = 0.0f;
    }

    // 3. LOGIQUE D'ANIMATION DE LA POUSSIÈRE FLOTTANTE FRÉNÉTIQUE
    float timeFactor = gameClock.getElapsedTime().asSeconds();
    for (size_t i = 0; i < dustParticles.size(); i++) {
        dustParticles[i].position.y -= dustParticles[i].speed;
        
        // Fast electrical jitter path for scary background static noise
        dustParticles[i].position.x += sin(timeFactor * 30.f + i) * 1.2f;

        if (dustParticles[i].position.y < -10.f) {
            dustParticles[i].position.y = 660.f;
            dustParticles[i].position.x = static_cast<float>(rand() % 950);
        }
    }
}


void Game::DrawGraphicalDashboard() {
    // 1. COMPUTE SCREEN TEAR GLITCHES AND SYSTEM SHAKES PRIOR TO DRAWING
    UpdateHorrorLogic();

    // 2. CRYPT SIGNAL FLICKER MODULATION
    float timeVal = gameClock.getElapsedTime().asSeconds();
    sf::Color phosphorGreen = sf::Color(10, 160, 60, 150); // Ancient dark emerald patina

    if (player.lastOutcome == "escaped") {
        phosphorGreen = sf::Color(0, 220, 255, 225); // Steady turquoise stabilization glow
    } else {
        if (rand() % 500 < 3) {
            phosphorGreen = sf::Color(0, 0, 0, 0); // Brief complete terminal blackout drop
        } else {
            int pulse = (int)(15.f * sin(timeVal * 3.f));
            int gChannel = phosphorGreen.g + pulse;
            phosphorGreen.g = (gChannel < 90) ? 90 : ((gChannel > 210) ? 210 : gChannel);
        }

        if (player.lastOutcome == "dead") {
            phosphorGreen = sf::Color(130, 10, 20, phosphorGreen.a); // Dried rust crimson corruption
        }
    }

    window.clear(sf::Color(2, 4, 2)); 
    window.draw(backgroundGrid);

    // 3. CRYPT DUST FLOATING SPORES
    if (player.lastOutcome != "escaped") {
        for (size_t i = 0; i < dustParticles.size(); i++) {
            sf::VertexArray ashSpore(sf::Lines, 2);
            float microOffset = dustParticles[i].radius;
            sf::Color sporeColor = sf::Color(0, phosphorGreen.g, 80, (sf::Uint8)(dustParticles[i].alpha * 0.6f));
            
            ashSpore[0].position = dustParticles[i].position;
            ashSpore[0].color = sporeColor;
            ashSpore[1].position = dustParticles[i].position + sf::Vector2f(microOffset, microOffset);
            ashSpore[1].color = sporeColor;
            window.draw(ashSpore);
        }
    }

    // Capture dynamic offsets calculated by your glitch engine (Tears + Shakes combined!)
    sf::Vector2f lOffset = sf::Vector2f(20.f, 20.f) + leftPanelOffset;
    sf::Vector2f rOffset = sf::Vector2f(300.f, 20.f) + rightPanelOffset;

    // 4. INDEPENDENT CATHEDRAL LIGHT BULB OUTLINE FLICKER COEFFICIENTS
    sf::Uint8 lightFlicker = 100 + (sf::Uint8)(50 * sin(timeVal * 20.f)); 
    if (player.lastOutcome != "escaped" && rand() % 100 < 8) lightFlicker = 20; // Fast neon tube blink outs

    sf::Color lightGreen = sf::Color(phosphorGreen.r, phosphorGreen.g, phosphorGreen.b, lightFlicker);
    sf::Color haloGlow = sf::Color(phosphorGreen.r, phosphorGreen.g / 3, phosphorGreen.b, (sf::Uint8)(lightFlicker / 3));
    sf::Color midGlow = sf::Color(phosphorGreen.r / 2, phosphorGreen.g / 2, phosphorGreen.b, (sf::Uint8)(lightFlicker / 2));

    // 5. DRAW LEFT STATUS PANEL ARCHWAYS (GLITCH POSITION + FLICKERING LIGHTS COMBINED)
    leftStatusPanel.setPosition(lOffset);
    leftStatusPanel.setFillColor(sf::Color(0, 12, 4, 110));
    
    leftStatusPanel.setOutlineThickness(3.f); leftStatusPanel.setOutlineColor(haloGlow); window.draw(leftStatusPanel);
    leftStatusPanel.setOutlineThickness(2.f); leftStatusPanel.setOutlineColor(midGlow); window.draw(leftStatusPanel);
    leftStatusPanel.setOutlineThickness(1.f); leftStatusPanel.setOutlineColor(lightGreen); window.draw(leftStatusPanel);

    for (int col = 0; col < 3; col++) {
        sf::RectangleShape columnStrip;
        columnStrip.setFillColor(sf::Color::Transparent);
        columnStrip.setOutlineThickness(1.f);
        columnStrip.setOutlineColor(sf::Color(phosphorGreen.r, phosphorGreen.g / 2, phosphorGreen.b, (sf::Uint8)(lightFlicker / 2)));
        columnStrip.setSize(sf::Vector2f(260.f - (col * 12), 610.f - (col * 12)));
        columnStrip.setPosition(lOffset + sf::Vector2f(col * 6.f, col * 6.f));
        window.draw(columnStrip);
    }

    // 6. DRAW RIGHT STORY CANVAS ARCHWAYS (GLITCH POSITION + FLICKERING LIGHTS COMBINED)
    rightStoryPanel.setPosition(rOffset);
    rightStoryPanel.setFillColor(sf::Color(4, 4, 6, 130));
    
    rightStoryPanel.setOutlineThickness(3.f); rightStoryPanel.setOutlineColor(haloGlow); window.draw(rightStoryPanel);
    rightStoryPanel.setOutlineThickness(2.f); rightStoryPanel.setOutlineColor(midGlow); window.draw(rightStoryPanel);
    rightStoryPanel.setOutlineThickness(1.f); rightStoryPanel.setOutlineColor(lightGreen); window.draw(rightStoryPanel);

    sf::RectangleShape innerArch;
    innerArch.setFillColor(sf::Color::Transparent);
    innerArch.setOutlineThickness(1.f);
    innerArch.setOutlineColor(sf::Color(phosphorGreen.r, phosphorGreen.g / 2, phosphorGreen.b, (sf::Uint8)(lightFlicker / 2)));
    innerArch.setSize(sf::Vector2f(614.f, 594.f));
    innerArch.setPosition(rOffset + sf::Vector2f(8.f, 8.f));
    window.draw(innerArch);

    // Dynamic Gothic peak line geometry tracks panel position glitches
    sf::VertexArray gothicVault(sf::LinesStrip, 3);
    float textPanelWidth = rightStoryPanel.getSize().x;
    gothicVault[0].position = rOffset + sf::Vector2f(12.f, 60.f);
    gothicVault[0].color = lightGreen;
    gothicVault[1].position = rOffset + sf::Vector2f(textPanelWidth / 2.f, 15.f);
    gothicVault[1].color = (player.lastOutcome == "escaped") ? sf::Color::Cyan : sf::Color::White;
    gothicVault[2].position = rOffset + sf::Vector2f(textPanelWidth - 12.f, 60.f);
    gothicVault[2].color = lightGreen;
    window.draw(gothicVault);

    // Gothic Arch corner cropping masks mapped to dynamic glitch matrices
    sf::RectangleShape rightGothicCutter;
    rightGothicCutter.setSize(sf::Vector2f(100.f, 100.f));
    rightGothicCutter.setFillColor(sf::Color(2, 4, 2)); 
    rightGothicCutter.setRotation(45.f);

    rightGothicCutter.setPosition(300.f + leftPanelOffset.x, 20.f + leftPanelOffset.y - 50.f);
    window.draw(rightGothicCutter);

    rightGothicCutter.setPosition(300.f + textPanelWidth + rightPanelOffset.x, 20.f + rightPanelOffset.y - 50.f);
    window.draw(rightGothicCutter);

    // Interface functional widgets (Health bars and button configurations)
    window.draw(healthBarBg);
    if (player.lastOutcome != "dead") {
        sf::RectangleShape hBar = healthBarFg;
        hBar.setPosition(healthBarFg.getPosition() + leftPanelOffset);
        window.draw(hBar);
    }

    sf::RectangleShape btnA = optionButtonA; btnA.setPosition(optionButtonA.getPosition() + leftPanelOffset);
    sf::RectangleShape btnB = optionButtonB; btnB.setPosition(optionButtonB.getPosition() + leftPanelOffset);
    
    sf::Color coreA = sf::Color(190, 45, 45, phosphorGreen.a);
    btnA.setOutlineThickness(1.f); btnA.setOutlineColor(coreA); window.draw(btnA);
    
    sf::Color coreB = sf::Color(45, 105, 190, phosphorGreen.a);
    btnB.setOutlineThickness(1.f); btnB.setOutlineColor(coreB); window.draw(btnB);

    int dynamicBarDensity = (player.lastOutcome == "dead" || player.currentRoom > 0) ? 6 : 2;
    for (int i = 0; i < dynamicBarDensity; i++) {
        sf::RectangleShape techIndicator;
        float jitter = (player.lastOutcome == "dead") ? (float)(rand() % 6 - 3) : 0.f;
        techIndicator.setSize(sf::Vector2f(12.f, 4.f));
        techIndicator.setPosition(40.f + i * 18.f + leftPanelOffset.x, 180.f + leftPanelOffset.y + jitter);
        techIndicator.setFillColor(phosphorGreen);
        window.draw(techIndicator);
    }

    // Draw core textual layers
    RenderEmbeddedString("ARCHIVE - THE DAMNED", 40.f + leftPanelOffset.x, 40.f + leftPanelOffset.y, 3.8f, sf::Color::White);
    
    if (player.lastOutcome == "dead") {
        RenderEmbeddedString("LIFE SIGNAL: EXTINGUISHED", 40.f + leftPanelOffset.x, 135.f + leftPanelOffset.y, 2.5f, sf::Color(200, 30, 30, phosphorGreen.a));
    } else {
        RenderEmbeddedString("LIFE SIGNAL: UNSTABLE", 40.f + leftPanelOffset.x, 135.f + leftPanelOffset.y, 2.5f, phosphorGreen);
    }
    
    RenderEmbeddedString(" CHOICE A", 55.f + leftPanelOffset.x, 338.f + leftPanelOffset.y, 3.5f, sf::Color(255, 180, 180, (sf::Uint8)(phosphorGreen.a * 0.4f)));
    RenderEmbeddedString(" CHOICE B", 55.f + leftPanelOffset.x, 428.f + leftPanelOffset.y, 3.5f, sf::Color(180, 210, 255, (sf::Uint8)(phosphorGreen.a * 0.4f)));
    RenderEmbeddedString(" CHOICE A", 55.f + leftPanelOffset.x, 338.f + leftPanelOffset.y, 3.5f, sf::Color(255, 220, 220, phosphorGreen.a));
    RenderEmbeddedString(" CHOICE B", 55.f + leftPanelOffset.x, 428.f + leftPanelOffset.y, 3.5f, sf::Color(210, 235, 255, phosphorGreen.a));

    std::stringstream logStream;
    logStream << "LOC NODE: 00" << player.currentRoom << "\n"
              << "CYCLES  : " << player.runCount << "\n"
              << "VECTOR  : " << player.lastOutcome;
    RenderEmbeddedString(logStream.str(), 40.f + leftPanelOffset.x, 215.f + leftPanelOffset.y, 3.f, phosphorGreen);
    RenderEmbeddedString(currentStoryString, 330.f + rightPanelOffset.x, 75.f + rightPanelOffset.y, 4.2f, sf::Color(230, 245, 230, phosphorGreen.a));

    for (int borderRing = 0; borderRing < 4; borderRing++) {
        sf::RectangleShape vignetteFrame(sf::Vector2f(950.f - (borderRing * 10), 650.f - (borderRing * 10)));
        vignetteFrame.setPosition(borderRing * 5.f, borderRing * 5.f);
        vignetteFrame.setFillColor(sf::Color::Transparent);
        vignetteFrame.setOutlineColor(sf::Color(0, 0, 0, (sf::Uint8)(50 + borderRing * 40)));
        vignetteFrame.setOutlineThickness(5.f);
        window.draw(vignetteFrame);
    }

    if (flashAlpha > 0.0f) {
        sf::RectangleShape flashScreen(sf::Vector2f(950.f, 650.f));
        flashScreen.setFillColor(sf::Color(255, 255, 255, (sf::Uint8)flashAlpha));
        window.draw(flashScreen);
    }

    window.display();
}




void Game::Run () {
    while (window.isOpen() && running) {
        MainMenu();
    }
}

void Game::MainMenu() {
    currentStoryString = 
        "=== THE CURSED MACHINE TERMINAL LOG ===\n\n"
        "WARNING: MEMORY RE-OVERY SESSIONS WILL EVICT SEVERE TRAUMA \n\n"
        "ACCESS RESIDUAL LOG REGISTRY STATE , PROGRESS SAVED AUTOMATICALLY\n\n"
	   "CHOOSE YOR SELECTION PROFILE LINK \n\n"
	   "PROGRESS IS SAVED AUTOMATICALLY.\n\n"
        "CHOOSE YOUR SELECTION VECTOR PROFILE LINK:\n\n"
        "  PRESS [1] -> INITIALIZE NEW EXPEDITION LOG\n\n"
        "  PRESS [2] -> LOAD CACHED PROGRESS NODE\n\n"
        "  PRESS [3] -> TERMINATE SYSTEM MONITOR";

    bool choiceMade = false;
    while (!choiceMade && window.isOpen() && running) {
        DrawGraphicalDashboard();
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close(); 
                running = false;
            }
            if (event.type == sf::Event::KeyPressed) {
                if (event.key.code == sf::Keyboard::Num1 || event.key.code == sf::Keyboard::Numpad1) { 
                    choiceMade = true; 
                    StartNewGame(); 
                }
                else if (event.key.code == sf::Keyboard::Num2 || event.key.code == sf::Keyboard::Numpad2) { 
                    choiceMade = true; 
                    LoadGame(); 
                }
                else if (event.key.code == sf::Keyboard::Num3 || event.key.code == sf::Keyboard::Numpad3) { 
                    choiceMade = true; 
                    running = false; 
                    window.close(); 
                }
            }
        }
    }
}

void Game::StartNewGame() {
    player.Reset();
    world.Reset();
    player.currentRoom = 0;
    player.escaped = false;
    player.lastOutcome = "alive";
    player.runCount++;
    world.SetCurrentRoom(0);
    memory.ApplyHauntedChanges(player);
    saveSystem.Save(player);
    
    // Léger sursaut système lors de l'injection réseau initial
    traumaLevel = 0.4f; 
    PlayLoop();
}

void Game::LoadGame() {
    if (!saveSystem.Load(player)) {
        currentStoryString = "ARCHIVE READ FAILURE: NO FILE REGISTERED.\n\nPRESS ESCAPE KEY TO FLUSH SYSTEM...";
        bool exitWarning = false;
        while(!exitWarning && window.isOpen()) {
            DrawGraphicalDashboard();
            sf::Event ev;
            while(window.pollEvent(ev)) {
                if(ev.type == sf::Event::KeyPressed && ev.key.code == sf::Keyboard::Escape) {
                    exitWarning = true;
                }
            }
        }
        return;
    }
    player.escaped = false;
    player.lastOutcome = "alive";
    world.SetCurrentRoom(player.currentRoom);
    memory.ApplyHauntedChanges(player);
    
    // Pulsation d'accès au stockage cache de sauvegarde
    traumaLevel = 0.5f; 
    PlayLoop();
}
void Game::PlayLoop() {
    bool playingThisRun = true;
    while (playingThisRun && !player.escaped && window.isOpen()) {
        std::stringstream ss;
        std::streambuf* oldCout = std::cout.rdbuf();
        std::ostringstream capturedCout;
        std::cout.rdbuf(capturedCout.rdbuf());
        
        world.DescribeCurrentRoom(player);
        std::cout.rdbuf(oldCout);
        
        ss << capturedCout.str() << "\n\n\n"
           << "SYSTEM CONTROLS:\n"
           << "  [PRESS L] -> RECALL CHECKPOINT\n"
           << "  [PRESS E] -> SAVE AND RETURN TO MENU";
           
        currentStoryString = ss.str();
        DrawGraphicalDashboard();
        
        std::string action = "";
        bool inputReceived = false;
        while (!inputReceived && window.isOpen()) {
            sf::Event event;
            while (window.pollEvent(event)) {
                if (event.type == sf::Event::Closed) {
                    window.close(); playingThisRun = false; running = false; return;
                }
                if (event.type == sf::Event::KeyPressed) {
                    if (event.key.code == sf::Keyboard::Num1 || event.key.code == sf::Keyboard::Numpad1) { 
                        action = "1"; 
                        flashAlpha = 150.0f; // Triggers the sudden white static pop on Choice A
                        inputReceived = true; 
                    }
                    else if (event.key.code == sf::Keyboard::Num2 || event.key.code == sf::Keyboard::Numpad2) { 
                        action = "2"; 
                        flashAlpha = 150.0f; // Triggers the sudden white static pop on Choice B
                        inputReceived = true; 
                    }
                    else if (event.key.code == sf::Keyboard::L) { action = "load"; inputReceived = true; }
                    else if (event.key.code == sf::Keyboard::E) { action = "exit"; inputReceived = true; }
                }
            }
        }
        
        if (action == "load") {
            if (saveSystem.Load(player)) {
                player.escaped = false; player.lastOutcome = "alive";
                world.SetCurrentRoom(player.currentRoom);
                memory.ApplyHauntedChanges(player);
                traumaLevel = 0.6f;
                continue;
            }
        }
        else if (action == "exit") {
            saveSystem.Save(player);
            playingThisRun = false;
            return;
        }
        
        bool alive = world.ProcessChoice(action, player);
        
        if (player.escaped) {
            player.lastOutcome = "escaped";
            currentStoryString = "YOU SHATTER THE MIRROR. A DOORWAY APPEARS. YOU ESCAPE.\nYOU FEEL YOUR MEMORY SLIPPING INTO THE HOUSE...\n\nPRESS ESC TO GO TO MAIN MENU SHELL.";
            player.currentRoom = 0; saveSystem.Save(player); playingThisRun = false;
            bool exitVictory = false; 
            while(!exitVictory && window.isOpen()) { 
                DrawGraphicalDashboard(); 
                sf::Event ev; 
                while(window.pollEvent(ev)) if(ev.type == sf::Event::KeyPressed && ev.key.code == sf::Keyboard::Escape) exitVictory = true; 
            }
        }
        else if (!alive) {
            player.lastOutcome = "dead";
            traumaLevel = 1.0f; // Secousse d'impact maximale
            flashAlpha = 240.0f; // Déclenche un flash blanc intense à l'écran sur mort
            std::stringstream ds;
            ds << memory.GetDeathMessage(player) << "\n\n"
               << "[CONNECTION CRASHED! PROGRESS CACHED AT NODE " << player.currentRoom << "]\n\n"
               << "PRESS ESC TO RETURN TO ARCHIVE CORE.";
            currentStoryString = ds.str();
            playingThisRun = false;
            bool exitDeath = false; 
            while(!exitDeath && window.isOpen()) { 
                DrawGraphicalDashboard(); 
                sf::Event ev; 
                while(window.pollEvent(ev)) if(ev.type == sf::Event::KeyPressed && ev.key.code == sf::Keyboard::Escape) exitDeath = true; 
            }
        }
        else {
            player.currentRoom = world.GetCurrentRoom();
            saveSystem.Save(player);
            traumaLevel = 0.25f; // Petite secousse d'ambiance à chaque changement de salle
        }
    }
}



