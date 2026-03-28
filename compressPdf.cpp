/*********************************************************************************
*
* File Name: /home/user/programs/cgWin/noncode/scrap.cpp
*
* Date: January , 27 , 2024
* Comments: 
* Compiler/Assembler:
* Modifications:
*
*
*
*
*
*
*
* Program Shell Generated At: 2:07:32 a.m.
-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=*/

#include <vector>
#include <string>
#include <iostream>

#include <bits/stdc++.h>
#include <algorithm>
#include <filesystem>
#include <stdio.h>
#include <filesystem>


using namespace std;
namespace fs = std::filesystem;

//################################### GLOBAL DATA ###################################
   
   int numberCaps = 0;
   int newlineWords = 0;


//##################################################################################

//@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@ FUNCTIONS @@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@




//@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@

int main ( int argc, char *argv[] ) 
{

	std::string path = "C:\\Users\\fridge\\Downloads\\newBooks5.28.24";
	string command = "gswin64c -sDEVICE=pdfwrite -dCompatibilityLevel=1.4 -dPDFSETTINGS=/ebook -dNOPAUSE -dQUIET -dBATCH -sOutputFile=";
	string systemCommand;
	string fileName;
	string fileStub;
	
	
	for ( const auto & entry : fs::directory_iterator ( argv [ 1 ] ) )
	{
		filesystem::path path ( entry.path ( ) ); 
		//cout << " ext: " << path.extension( ).string ( ) << endl;
		
		if ( path.extension( ).string ( ) == ".pdf" )
		{
			filesystem::path fileNameS = path.stem ( );
			std::cout << entry.path ( ) << std::endl;
			systemCommand.clear ( );
			systemCommand += command;
			systemCommand += "\"";
			systemCommand += fileNameS.string ( );
			systemCommand += "C.pdf\"";
			systemCommand += " \"";
			systemCommand += path.string ( );
			systemCommand += "\"";
			
			cout << "Processing " << entry.path ( ) << endl;
			cout << "Compress result" << system ( systemCommand.c_str ( ) ) << endl;
			//cout << systemCommand << endl;
		}
	}
		
	
	return 0;
}