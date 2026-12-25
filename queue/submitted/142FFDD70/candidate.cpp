// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141108CD0;
struct Object_142FFDD70;
struct Object_142FFDD70
{
    void* p00;                          // 0x00
    char _unk0x08[0xC8];
    unsigned char nD0;                  // 0xD0
};

extern char g_0000000147AD68E0[];   // 0x0000000147AD68E0
void* sub_0000000141108CD0(Object_141108CD0*, void*);   // 0x0000000141108CD0
void sub_0000000142FFDC50(void*);   // 0x0000000142FFDC50

// 0x0000000142FFDD70
void* sub_0000000142FFDD70(Object_142FFDD70* pArg1, void* pArg2)
{
    sub_0000000141108CD0((Object_141108CD0*)pArg1, pArg2);
    pArg1->p00 = g_0000000147AD68E0;
    sub_0000000142FFDC50(&pArg1->nD0);
    return pArg1;
}
