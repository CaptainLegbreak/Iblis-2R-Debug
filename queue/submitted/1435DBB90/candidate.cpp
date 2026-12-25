// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435DBB90;
struct Object_1435DBB90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

struct Object_1435EFBA0
{
    void* sub_00000001435EFBA0(void*, unsigned int, int);   // 0x00000001435EFBA0
    void* _unk0x00[1];
};
extern char g_00000001482320C8[];   // 0x00000001482320C8

// 0x00000001435DBB90
void* sub_00000001435DBB90(Object_1435DBB90* pArg1, void* pArg2)
{
    pArg1->p00 = g_00000001482320C8;
    ((Object_1435EFBA0*)(&pArg1->n08))->sub_00000001435EFBA0(pArg2, 0, 0x1000);
    return pArg1;
}
