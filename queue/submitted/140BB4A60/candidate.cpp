// A test command: closes the game by its name.
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameNameStrc
{
    unsigned char ab00[3];                  // 0x00
};

D2GameNameStrc sub_0000000140ADDB10(D2GameStrc*);   // 0x0000000140ADDB10
// iblis: differs the records it takes are written out in this unit
int sub_0000000140BA54F0(const D2GameNameStrc*);   // 0x0000000140BA54F0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B97BE0(int);   // 0x0000000140B97BE0

// 0x0000000140BB4A60
int sub_0000000140BB4A60_CloseGame(D2GameStrc* ptGame, UNIT* hPlayer, const char* szArgs)
{
    D2GameNameStrc tName = sub_0000000140ADDB10(ptGame);
    int nGame = sub_0000000140BA54F0(&tName);
    sub_0000000140B97BE0(nGame);
    return 1;
}
