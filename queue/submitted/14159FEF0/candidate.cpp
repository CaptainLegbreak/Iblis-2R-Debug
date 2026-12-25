// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408DBA40;
struct Object_14159FEF0;
struct Object_14159FEF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x2F8];
    int n300;                           // 0x300
    int n304;                           // 0x304
};

extern char g_0000000145F9E0F0[];   // 0x0000000145F9E0F0
void* sub_00000001415A0060(Object_1408DBA40*, void*, void*);   // 0x00000001415A0060

// 0x000000014159FEF0
void* Object_1415A27B0(Object_14159FEF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415A0060((Object_1408DBA40*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145F9E0F0;
    pArg1->n300 = 3;
    pArg1->n304 = 5;
    return pArg1;
}
