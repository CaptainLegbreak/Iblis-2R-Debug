// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5DD0;
struct Made_140FE5DD0
{
    Made_140FE5DD0(const int&);   // 0x0000000140FE5DD0
    // iblis: differs a constructor
    int nValue;
};

int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
bool sub_0000000144FBB1D0();   // 0x0000000144FBB1D0

// 0x0000000144FBAD90
bool ClientSdk_Init()
{
    unsigned char nLocal1 = (unsigned char)sub_0000000144FBB1D0();
    return nLocal1 * sub_0000000140FE3A60(Made_140FE5DD0(24)) == sub_0000000140FE3A60(Made_140FE5DD0(24));
}
