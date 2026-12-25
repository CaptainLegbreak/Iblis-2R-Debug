// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1429DF220;
struct Object_1429DF5B0;
struct Object_1429DF5B0
{
    char _unk0x00[0xE];
};

void sub_00000001429DF220(Object_1429DF220*, unsigned char, unsigned int, unsigned int, int, int);   // 0x00000001429DF220
// iblis: differs the caller passes 4 bytes

// 0x00000001429DF5B0
int sub_00000001429DF5B0(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned int nArg5, unsigned int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    if (nArg4)
    {
        if (nArg3)
        {
            sub_00000001429DF220((Object_1429DF220*)(&((Object_1429DF5B0*)pArg1)[nArg2++]), 3, nArg9 + nArg7 >> 1, nArg10 + nArg8 >> 1, nArg9, nArg10);
        }
        sub_00000001429DF220((Object_1429DF220*)(&((Object_1429DF5B0*)pArg1)[nArg2++]), 3, nArg5, nArg6, nArg7, nArg8);
    }
    else
    {
        if (nArg3)
        {
            sub_00000001429DF220((Object_1429DF220*)(&((Object_1429DF5B0*)pArg1)[nArg2++]), 3, nArg5, nArg6, nArg9, nArg10);
        }
        else
        {
            sub_00000001429DF220((Object_1429DF220*)(&((Object_1429DF5B0*)pArg1)[nArg2++]), 2, nArg5, nArg6, 0, 0);
        }
    }
    return nArg2;
}
