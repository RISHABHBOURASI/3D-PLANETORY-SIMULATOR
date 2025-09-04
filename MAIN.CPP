Engine engine(800,600,"3D Planetary Simulator");

Planet sun("Sun", 2.0f, 0.0f, 0.0f, 0.1f);
Planet earth("Earth", 0.5f, 5.0f, 0.5f, 0.2f, &sun);
Planet moon("Moon",0.1f,1.0f,1.0f,0.5f,&earth);

std::vector<Planet*> planets = {&sun, &earth, &moon};

while(!engine.WindowShouldClose()) {
    float deltaTime = engine.GetDeltaTime();
    engine.ProcessInput();
    for(auto p:planets) p->Update(deltaTime);
    engine.ClearScreen();
    for(auto p:planets) p->Render();
    engine.SwapBuffers();
}
