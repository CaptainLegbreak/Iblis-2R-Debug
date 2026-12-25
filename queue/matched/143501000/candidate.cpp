// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_143501000;
struct Object_143501000_1;
struct Object_143501000
{
    void* _unk0x00[3];
};
struct Object_143501000_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    void* p88;                          // 0x88
};

extern char g_000000014820AD98[];   // 0x000000014820AD98
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void sub_00000001434FFC20(void*, unsigned char, void*, void*, int, void*);   // 0x00000001434FFC20

// 0x0000000143501000
void* sub_0000000143501000(Object_143501000_1* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    Object_143501000 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_00000001434FFC20(pArg1, 2, Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg3), pArg4, nArg5, pArg6);
    pArg1->p00 = g_000000014820AD98;
    pArg1->p88 = pArg2;
    return pArg1;
}
