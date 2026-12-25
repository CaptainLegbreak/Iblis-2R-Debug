// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144053DA0;
struct Object_144053DA0_1;
struct Object_144053DA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144053DA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern char g_00000001489F8409[];   // 0x00000001489F8409
bool sub_0000000144058F40(int, float, void*, void*);   // 0x0000000144058F40
void sub_0000000144059AA0(void*, void*, void*, void*, void*, void*);   // 0x0000000144059AA0
void* sub_000000014405D510(void*);   // 0x000000014405D510

// 0x0000000144053DA0
void* sub_0000000144053DA0(Object_144053DA0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000144059AA0(pArg2, (void*)sub_0000000144058F40, &nArg3, g_00000001489F8409, &((Object_144053DA0_1*)sub_000000014405D510(pArg4))->n10, pLocal1);
    return pArg2;
}
