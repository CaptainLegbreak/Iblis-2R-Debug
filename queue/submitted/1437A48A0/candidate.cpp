// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A48A0;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_1437A48A0
{
    int n00;                            // 0x00
};


// 0x00000001437A48A0
bool sub_00000001437A48A0(unsigned char nArg1, Object_1437A48A0* state)
{
    if ((nArg1 & 192) != 128)
    {
        state->n00 &= 0xCFFFFFFF;
        return false;
    }
    ((Bits32_0_24*)&state->n00)->b = (state->n00 & 0xFFFFFF) << 6;
    ((Bits32_0_24*)&state->n00)->b |= nArg1 & 63;
    return true;
}
