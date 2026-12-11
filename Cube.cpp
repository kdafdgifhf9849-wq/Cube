// includes
#include <iostream>
#include <fstream>
#include <string>
#include <conio.h>
// includes end

// vars
inline std::string line;
inline std::string saves;
inline std::string filename;

inline bool CUBE = false;
// vars end

// main func
int main(int argc, char* argv[])
{
	
	filename = argv[argc - 1];
	std::cout << "if you want now how Cube work type .CUBE HELP." << std::endl;
	
	while (std::getline(std::cin, line))
	{
		if (!CUBE && line == "CUBE HELP")
		{
			std::cout << "type .CUBE ON. to start and type .CUBE OFF. to end editing" << std::endl;
			std::cout << "type .CUBE EXIT. to exit without save" << std::endl;
			std::cout << "type .CUBE GET. to get inputs (up, down) and esc to complete the editing" << std::endl;
			std::cout << std::endl;
		}
		
		if (!CUBE && line == "CUBE ON")
		{
			std::cout << "\033[2J\033[H" << std::flush;
			CUBE = true;
			saves.clear();
			continue;
		}
		
		if (line == "CUBE EXIT")
		{
			return 0;
		}
		
		if (CUBE && line == "CUBE OFF")
		{
			std::cout << "\033[1A\033[2K\r";
			CUBE = false;
			break;
		}
		
		if (CUBE && line == "CUBE GET")
		{
			std::cout << "\033[1A\033[2K\r";
			
			while (true)
			{
				int Input = _getch();
				
				if (Input == 72)
				{
					std::cout << "\033[1A" << std::flush;
				}
				
				else if (Input == 80)
				{
					std::cout << "\033[1B" << std::flush;
				}
				
				else if (Input == 27)
				{
					break;
				}
			}
		}
		
		if (CUBE)
		{
			saves += line + "\n";
		}
	}
	
	std::ofstream  outFile(filename);
	if (outFile.is_open())
	{
		outFile << saves;
		outFile.close();
	}

	
	return 0;
}
