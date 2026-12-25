// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405D8F60;
struct Object_1405D8F60
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                  // 0x40
};

extern void const* g_0000000145C3CC48;   // 0x0000000145C3CC48
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
void sub_00000001405D8C00(void*, void*);   // 0x00000001405D8C00

// 0x00000001405D8F60
void* sub_00000001405D8F60(Object_1405D8F60* pArg1, void* pArg2)
{
    sub_00000001403FC160(pArg1, 25);
    pArg1->p00 = (void*)(&g_0000000145C3CC48);
    void* pLocal1 = &pArg1->n40;
    sub_00000001405D8C00(pLocal1, pArg2);
    return pArg1;
}
