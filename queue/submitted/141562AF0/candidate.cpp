// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141562AF0;
struct Object_141562AF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x0000000141562AF0
int sub_0000000141562AF0(void* pArg1)
{
    int nLocal1 = 0;
    Object_141562AF0* pLocal2 = (Object_141562AF0*)pArg1;
    for (; pLocal2; pLocal2 = (Object_141562AF0*)pLocal2->p08)
    {
        ++nLocal1;
    }
    return nLocal1;
}
