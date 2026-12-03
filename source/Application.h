#pragma once

class Application final
{
public:
	Application() = default;
	Application(const Application&) = delete;
	Application operator=(const Application&) = delete;

	void Run();
};