// includes
#include <iostream>
#include <fstream>
#include <string>
// includes end

// vars
inline std::string line;
inline std::string saves;
inline std::string filename;

inline bool CUBE = false;
// vars end

// main func
int main()
{
	while (true)
	{
		std::cout << "type .CUBE ON. to start and type .CUBE OFF. to end editing\ntype .CUBE EXIT. to exit" << std::endl << std::endl;
		
		while (std::getline(std::cin, line))
		{
			if (!CUBE && line == "CUBE ON")
			{
				CUBE = true;
				saves.clear();
				continue;
			}
			
			if (!CUBE && line == "CUBE EXIT")
			{
				return 0;
			}
			
			if (CUBE && line == "CUBE OFF")
			{
				CUBE = false;
				break;
			}
			
			if (CUBE)
			{
				saves += line + "\n";
			}
		}
		
		std::cout << "type file the name" << std::endl << std::endl;
		
		std::cin >> filename;
		
		std::ofstream  outFile(filename);
		if (outFile.is_open())
		{
			outFile << saves;
			outFile.close();
		}
	}
	
	return 0;
}