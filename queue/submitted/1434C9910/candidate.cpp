// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434C9870;
struct Object_1434C9910;
struct Object_1434C9910_1;
struct Object_1434C9910
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1434C9910_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

unsigned char sub_00000001434C9870(Object_1434C9870*, Object_1434C9870*);   // 0x00000001434C9870

// 0x00000001434C9910
bool sub_00000001434C9910(Object_1434C9910* pArg1, void* pArg2)
{
    if (pArg1 == pArg2)
    {
        return true;
    }
    if (!(char)sub_00000001434C9870((Object_1434C9870*)pArg1, (Object_1434C9870*)pArg2))
    {
        return false;
    }
    Object_1434C9910_1* pLocal1 = (Object_1434C9910_1*)pArg2;
    return pArg1->p18 == pLocal1->p18 ? true : false;
}
