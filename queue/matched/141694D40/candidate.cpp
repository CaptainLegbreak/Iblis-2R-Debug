// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DB70;
struct Object_1415B00B0;
struct Object_141694D40;
struct Object_141694D40
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                  // 0x88
};

extern char g_0000000145FBCF88[];   // 0x0000000145FBCF88
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x0000000141694D40
void* Object_141694F70(Object_141694D40* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FBCF88;
    sub_000000014040DB70((Object_14040DB70*)(&pArg1->n88));
    return pArg1;
}
