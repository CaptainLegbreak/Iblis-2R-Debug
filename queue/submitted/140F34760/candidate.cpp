// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F34760;
struct Object_140F34760
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_0000000140E08BE0(void*, void*, unsigned short);   // 0x0000000140E08BE0

// 0x0000000140F34760
bool ACT3Intro_ActiveFilterCallback(Object_140F34760* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 245 && !sub_0000000140E08BE0(pArg3, pArg1->p08, (unsigned short)nArg2))
    {
        return true;
    }
    return false;
}
