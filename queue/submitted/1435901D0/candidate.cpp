// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14355F210;
struct Object_1435901D0;
struct Object_1435901D0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    char _unk0x92[0x1E];
    void* pB0;                          // 0xB0
};

extern char g_0000000148220648[];   // 0x0000000148220648
void sub_000000014358FEA0(Object_14355F210*);   // 0x000000014358FEA0

// 0x00000001435901D0
void sub_00000001435901D0(Object_1435901D0* pArg1, unsigned char nArg2)
{
    pArg1->pB0 = (void*)(*(long long*)g_0000000148220648);
    pArg1->n90 = 0;
    pArg1->n91 = nArg2;
    sub_000000014358FEA0((Object_14355F210*)pArg1);
}
