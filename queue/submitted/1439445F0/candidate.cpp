// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439445F0;
struct Object_1439445F0_1;
struct Object_1439445F0_2;
struct Object_1439445F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1439445F0_1
{
    void* p00;                          // 0x00
};
struct Object_1439445F0_2
{
    void* _unk0x00[1];
};

void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0

extern void* g_00000001482CDCE0[];   // 0x00000001482CDCE0

// 0x00000001439445F0
void* sub_00000001439445F0(Object_1439445F0* pArg1, Object_1439445F0_1* pArg2)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_00000001482CDCE0;
    *(Object_1439445F0_2*)&pArg1->p08 = *(Object_1439445F0_2*)&pArg2->p00;
    return pArg1;
}
