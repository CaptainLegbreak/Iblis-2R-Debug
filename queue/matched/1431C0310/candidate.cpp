// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143171E60;
struct Object_1431C0310;
struct Object_1431C0310
{
    void* p00;                          // 0x00
    char _unk0x08[0x150];
    unsigned char n158;                 // 0x158
};

extern char g_00000001480A82F8[];   // 0x00000001480A82F8
void sub_0000000143171E60(Object_143171E60*);   // 0x0000000143171E60
void sub_00000001431789D0(void*);   // 0x00000001431789D0
void sub_000000014317E3B0(void*);   // 0x000000014317E3B0

// 0x00000001431C0310
void sub_00000001431C0310(Object_1431C0310* pArg1)
{
    pArg1->p00 = g_00000001480A82F8;
    sub_000000014317E3B0(&pArg1->n158);
    sub_00000001431789D0(&pArg1->n158);
    sub_0000000143171E60((Object_143171E60*)pArg1);
}
