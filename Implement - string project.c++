#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include <limits>
#include <cstdlib>
#include "include/CPP-StringUtilLibrary.h"

using namespace std;

class clsScreen
{
public:
    static void Clear()
    {
        system("cls");
    }

    static void Pause()
    {
        cout << "\nPress Enter to continue...";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin.get();
    }

    static void PrintHeader(string Title)
    {
        Clear();
        cout << "====================================================\n";
        cout << "            " << Title << "\n";
        cout << "====================================================\n\n";
    }

    static short ReadOption(short From, short To)
    {
        short Choice = 0;
        cout << "Choose an option [" << From << " - " << To << "]: ";
        while (!(cin >> Choice) || Choice < From || Choice > To)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter a number between " << From << " and " << To << ": ";
        }
        return Choice;
    }

    static string InputString(string Message = "Enter Text: ")
    {
        string Text = "";
        cout << Message;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, Text);
        return Text;
    }

    static char InputChar(string Message = "Enter Character: ")
    {
        char Ch;
        cout << Message;
        cin >> Ch;
        return Ch;
    }
};

class clsFormattingModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("String Formatting & Casing Suite");

        clsString S1;
        clsString S2("Hello World Programming");
        clsString S3('a');
        clsString S4("Custom Text", 'x');

        S1.SetstrValue("Object Text Value");
        S1.SetCharValue('Z');

        cout << "S1 strValue: " << S1.strValue() << "\n";
        cout << "S1 CharValue: " << S1.CharValue() << "\n";

        cout << "Static Length: " << clsString::length("Test String") << "\n";
        cout << "Instance Length: " << S2.length() << "\n";

        cout << "Static IsUpper: " << clsString::isUpper('A') << "\n";
        cout << "Instance IsUpper: " << S3.isUpper() << "\n";

        cout << "Static GetUpperCase: " << clsString::GetUpperCase('b') << "\n";
        S3.GetUpperCase();
        cout << "Instance GetUpperCase: " << S3.CharValue() << "\n";

        cout << "Static InvertCharCase: " << clsString::invertCharacterCase('k') << "\n";
        S3.invertCharacterCase();
        cout << "Instance InvertCharCase: " << S3.CharValue() << "\n";

        cout << "Upper First Letter Each Word (Static): " << clsString::UpperFirstLetterOfEachWord("c++ clean code") << "\n";
        S2.UpperFirstLetterOfEachWord();
        cout << "Upper First Letter Each Word (Instance): " << S2.strValue() << "\n";

        cout << "To Upper (Static): " << clsString::toUpper("make upper") << "\n";
        S2.toUpper();
        cout << "To Upper (Instance): " << S2.strValue() << "\n";

        cout << "To Lower (Static): " << clsString::toLower("MAKE LOWER") << "\n";
        S2.toLower();
        cout << "To Lower (Instance): " << S2.strValue() << "\n";

        cout << "Invert String Case (Static): " << clsString::invertStringCase("Hello WORLD") << "\n";
        S2.invertStringCase();
        cout << "Invert String Case (Instance): " << S2.strValue() << "\n";

        cout << "Lower First Letter (Static): " << clsString::lowerFirstLetterInEachWord("Hello World", 0) << "\n";
        S2.lowerFirstLetterInEachWord(0);
        cout << "Lower First Letter (Instance): " << S2.strValue() << "\n";

        cout << "Is First Letter Capital (Static): " << clsString::isFirstLetterCapital("Hello World") << "\n";
        cout << "Is First Letter Capital (Instance): " << S2.isFirstLetterCapital() << "\n";

        cout << "VaporWave (Static): " << clsString::VaporWave("code") << "\n";
        S4.VaporWave();
        cout << "VaporWave (Instance): " << S4.strValue() << "\n";

        clsScreen::Pause();
    }
};

class clsAnalysisModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Text Analysis & Counting Engine");

        string InputText = clsScreen::InputString("Enter Text To Analyze: ");
        char InputCh = clsScreen::InputChar("Enter Character To Count: ");

        clsString StringObj(InputText, InputCh);

        cout << "\n--- Character Classification ---\n";
        cout << "Static IsPunc: " << clsString::ispunc('!') << "\n";
        cout << "Instance IsPunc: " << StringObj.ispunc() << "\n";

        cout << "Static IsSpace: " << clsString::isSpace(' ') << "\n";
        cout << "Instance IsSpace: " << StringObj.isSpace() << "\n";

        cout << "Static IsNumber: " << clsString::isNumber('9') << "\n";
        cout << "Instance IsNumber: " << StringObj.isNumber() << "\n";

        cout << "Static IsVowel: " << clsString::isVowel('e') << "\n";
        cout << "Instance IsVowel: " << StringObj.isVowel() << "\n";

        cout << "\n--- Counts & Statistics ---\n";
        cout << "Small Letters Count (Static): " << clsString::CountOfSmallLetterOn(InputText) << "\n";
        cout << "Small Letters Count (Instance): " << StringObj.CountOfSmallLetterOn() << "\n";

        cout << "Capital Letters Count (Static): " << clsString::CountOfCapitalLetterIn(InputText) << "\n";
        cout << "Capital Letters Count (Instance): " << StringObj.CountOfCapitalLetterIn() << "\n";

        cout << "Custom Count (Static Enum 1): " << clsString::ConutString(InputText, 1) << "\n";
        cout << "Custom Count (Instance Enum 1): " << StringObj.ConutString(1) << "\n";

        cout << "Is NaN (Static): " << clsString::isNaN(InputText) << "\n";
        cout << "Is NaN (Instance): " << StringObj.isNaN() << "\n";

        cout << "Specific Letter Count (Static): " << clsString::CountSpicificLetter(InputText, InputCh, true) << "\n";
        cout << "Specific Letter Count (Instance): " << StringObj.CountSpicificLetter(true) << "\n";

        cout << "Vowels Count (Static): " << clsString::CountVowel(InputText) << "\n";
        cout << "Vowels Count (Instance): " << StringObj.CountVowel() << "\n";

        cout << "Words Count (CountEachWordInString Static): " << clsString::CountEachWordInString(InputText) << "\n";
        cout << "Words Count (CountEachWordInString Instance): " << StringObj.CountEachWordInString() << "\n";

        cout << "Words Count (CountWords Static): " << clsString::CountWords(InputText) << "\n";
        cout << "Words Count (CountWords Instance): " << StringObj.CountWords() << "\n";

        clsScreen::Pause();
    }
};

class clsTrimmingModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Trimming & Cleaning Operations");

        string DirtyText = "  ###Hello, World! 123###  ";
        clsString StringObj(DirtyText, '#');

        cout << "Original String: [" << DirtyText << "]\n\n";

        cout << "trim_string All (Static): [" << clsString::trim_string(DirtyText, 1, ' ') << "]\n";
        cout << "right_trim_string (Static): [" << clsString::right_trim_string(DirtyText, ' ') << "]\n";
        cout << "Left_trim_string (Static): [" << clsString::Left_trim_string(DirtyText, ' ') << "]\n";

        cout << "Trim_right (Static): [" << clsString::Trim_right(DirtyText, '#') << "]\n";
        cout << "Trim_left (Static): [" << clsString::Trim_left(DirtyText, '#') << "]\n";

        cout << "Trim With Enum (Static): [" << clsString::Trim(DirtyText, '#', 1) << "]\n";
        cout << "Trimleft (Static): [" << clsString::Trimleft(DirtyText, ' ') << "]\n";
        cout << "Trimright (Static): [" << clsString::Trimright(DirtyText, ' ') << "]\n";

        cout << "\n--- Instance Trimming Methods ---\n";
        clsString ObjInstance(DirtyText, '#');
        ObjInstance.trim_string(1);
        cout << "Instance trim_string: [" << ObjInstance.strValue() << "]\n";

        clsString ObjRight(DirtyText, '#');
        ObjRight.right_trim_string();
        cout << "Instance right_trim_string: [" << ObjRight.strValue() << "]\n";

        clsString ObjLeft(DirtyText, '#');
        ObjLeft.Left_trim_string();
        cout << "Instance Left_trim_string: [" << ObjLeft.strValue() << "]\n";

        clsString ObjTR(DirtyText, '#');
        ObjTR.Trim_right('#');
        cout << "Instance Trim_right: [" << ObjTR.strValue() << "]\n";

        clsString ObjTL(DirtyText, '#');
        ObjTL.Trim_left('#');
        cout << "Instance Trim_left: [" << ObjTL.strValue() << "]\n";

        clsString ObjT(DirtyText, '#');
        ObjT.Trim('#', 1);
        cout << "Instance Trim: [" << ObjT.strValue() << "]\n";

        clsString ObjTLeft(DirtyText, '#');
        ObjTLeft.Trimleft(' ');
        cout << "Instance Trimleft: [" << ObjTLeft.strValue() << "]\n";

        clsString ObjTRight(DirtyText, '#');
        ObjTRight.Trimright(' ');
        cout << "Instance Trimright: [" << ObjTRight.strValue() << "]\n";

        cout << "\n--- Cleaning & Punctuations ---\n";
        cout << "CleanString (Static): " << clsString::CleanString(DirtyText, true, true, true) << "\n";

        clsString CleanObj(DirtyText);
        CleanObj.CleanString(true, true, true);
        cout << "CleanString (Instance): " << CleanObj.strValue() << "\n";

        cout << "RemovePunctuations (Static): " << clsString::RemovePunctuations(DirtyText) << "\n";

        clsString PuncObj(DirtyText);
        PuncObj.RemovePunctuations();
        cout << "RemovePunctuations (Instance): " << PuncObj.strValue() << "\n";

        clsScreen::Pause();
    }
};

class clsParsingModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Parsing & Extraction Module");

        string SampleText = "Welcome to C++ Software Architecture";
        clsString StringObj(SampleText);

        cout << "--- Printing First Letter Of Each Word ---\n";
        clsString::GetFirstLetterOfEachWord(SampleText);

        cout << "\n--- Printing Each Word (Static) ---\n";
        clsString::PrintEachWordInString(SampleText);

        cout << "\n--- Printing Each Word (Instance) ---\n";
        StringObj.PrintEachWordInString();

        string Email = "developer@gmail.com";
        clsString EmailObj(Email);

        cout << "\n--- Email Parsing ---\n";
        cout << "Gmail Username (Static): ";
        clsString::PrintUserNameInGmailAddressInString(Email);
        cout << "\nGmail Username (Instance): ";
        EmailObj.PrintUserNameInGmailAddressInString();

        cout << "\nGmail Website (Static): ";
        clsString::PrintWipsiteOfGmailAddressInString(Email);
        cout << "\nGmail Website (Instance): ";
        EmailObj.PrintWipsiteOfGmailAddressInString();
        cout << "\n";

        string QueryString = "User=AbdUlhamid&Role=Engineer&Lang=CPP";
        clsString QueryObj(QueryString);

        cout << "\n--- URL Query Parser ---\n";
        cout << "Parse String (Static):\n"
             << clsString::parse_string(QueryString) << "\n";
        QueryObj.parse_string();
        cout << "Parse String (Instance):\n"
             << QueryObj.strValue() << "\n";

        cout << "\n--- SubString Utility ---\n";
        cout << "Substring Result: " << clsString::subString("Comprehensive Test String", 0, 12, true, "") << "\n";

        clsScreen::Pause();
    }
};

class clsTransformationModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Splitting, Joining & Transformations");

        string Sentence = "Software Engineering Architecture Suite";
        clsString SentenceObj(Sentence);

        cout << "--- Split Operation ---\n";
        vector<string> Tokens = clsString::Split(Sentence, " ");

        for (string &T : Tokens)
        {
            cout << "Token: " << T << "\n";
        }

        cout << "\n--- Join Operations ---\n";
        cout << "Joined Vector: " << clsString::join(Tokens, " - ") << "\n";

        string ArrayTokens[4] = {"System", "Software", "Development", "Core"};
        cout << "Joined Array: " << clsString::join(ArrayTokens, 4, " | ") << "\n";

        cout << "\n--- Reversals ---\n";
        cout << "Reverse Words (Static): " << clsString::ReverseWords(Sentence) << "\n";
        clsString RevObj1(Sentence);
        RevObj1.ReverseWords();
        cout << "Reverse Words (Instance): " << RevObj1.strValue() << "\n";

        cout << "Reverse Word In String (Static): " << clsString::ReverseWordInString(Sentence) << "\n";
        clsString RevObj2(Sentence);
        RevObj2.ReverseWordInString();
        cout << "Reverse Word In String (Instance): " << RevObj2.strValue() << "\n";

        cout << "\n--- Vowel Storage ---\n";
        cout << "Stored Vowels (Static): " << clsString::StoredAllVstringowelInString(Sentence, true, " ", true) << "\n";
        clsString VowelObj(Sentence);
        VowelObj.StoredAllVstringowelInString(true, " ", true);
        cout << "Stored Vowels (Instance): " << VowelObj.strValue() << "\n";

        cout << "\n--- Digit Operations ---\n";
        int Number = 987654321;
        cout << "Reversed Digit: " << clsString::ReverseDigite(Number) << "\n";
        vector<int> Digits = clsString::digitize(Number);
        cout << "Digitized Elements: ";
        for (int d : Digits)
        {
            cout << d << " ";
        }
        cout << "\n";

        cout << "\n--- Replace Operations ---\n";
        cout << "Replace Word (Static): " << clsString::Replace("C++ is slow", "slow", "fast", true) << "\n";
        clsString RepObj("C++ is slow");
        RepObj.Replace("slow", "fast");
        cout << "Replace Word (Instance): " << RepObj.strValue() << "\n";

        clsScreen::Pause();
    }
};

class clsMainSystem
{
private:
    static void ShowMenu()
    {
        clsScreen::PrintHeader("String Utility Enterprise Suite");
        cout << "[1] String Formatting & Casing Suite\n";
        cout << "[2] Text Analysis & Counting Engine\n";
        cout << "[3] Trimming & Cleaning Operations\n";
        cout << "[4] Parsing & Extraction Module\n";
        cout << "[5] Splitting, Joining & Transformations\n";
        cout << "[6] Exit System\n";
        cout << "====================================================\n";
    }

    static void PerformOption(short Option)
    {
        switch (Option)
        {
        case 1:
            clsFormattingModule::Show();
            break;
        case 2:
            clsAnalysisModule::Show();
            break;
        case 3:
            clsTrimmingModule::Show();
            break;
        case 4:
            clsParsingModule::Show();
            break;
        case 5:
            clsTransformationModule::Show();
            break;
        case 6:
            clsScreen::Clear();
            cout << "System shutting down successfully.\n";
            break;
        }
    }

public:
    static void Run()
    {
        short Option = 0;
        do
        {
            ShowMenu();
            Option = clsScreen::ReadOption(1, 6);
            PerformOption(Option);
        } while (Option != 6);
    }
};

int main()
{
    clsMainSystem::Run();
    return 0;
}