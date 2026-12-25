// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143186960;
struct Object_143186960_2;
struct Object_1431C99D0;
struct Object_1431C99D0_1;
struct Object_1431C99D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x148];
    void* p150;                         // 0x150
    unsigned char n158;                 // 0x158
};
struct Object_1431C99D0_1
{
    char _unk0x00[0x150];
    void* p150;                         // 0x150
    unsigned char n158;                 // 0x158
};

extern char g_00000001480A82F8[];   // 0x00000001480A82F8
void* sub_0000000143185F00(void*, void*);   // 0x0000000143185F00
void* sub_0000000143186960(Object_143186960*, Object_143186960_2*);   // 0x0000000143186960

// 0x00000001431C99D0
void* sub_00000001431C99D0(Object_1431C99D0* pArg1, Object_1431C99D0_1* pArg2)
{
    sub_0000000143186960((Object_143186960*)pArg1, (Object_143186960_2*)pArg2);
    pArg1->p00 = g_00000001480A82F8;
    pArg1->p150 = pArg2->p150;
    void* pLocal1 = &pArg1->n158;
    sub_0000000143185F00(pLocal1, &pArg2->n158);
    return pArg1;
}
