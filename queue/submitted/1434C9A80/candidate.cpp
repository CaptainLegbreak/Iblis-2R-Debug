// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434C9870;
struct Object_1434C9A80;
struct Object_1434C9A80_1;
struct Object_1434C9A80
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_1434C9A80_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};

unsigned char sub_00000001434C9870(Object_1434C9870*, Object_1434C9870*);   // 0x00000001434C9870

// 0x00000001434C9A80
bool sub_00000001434C9A80(Object_1434C9A80* pArg1, void* pArg2)
{
    if (pArg1 == pArg2)
    {
        return true;
    }
    if (!(char)sub_00000001434C9870((Object_1434C9870*)pArg1, (Object_1434C9870*)pArg2))
    {
        return false;
    }
    Object_1434C9A80_1* pLocal1 = (Object_1434C9A80_1*)pArg2;
    return pArg1->n18 == pLocal1->n18 && pArg1->p20 == pLocal1->p20 ? true : false;
}
