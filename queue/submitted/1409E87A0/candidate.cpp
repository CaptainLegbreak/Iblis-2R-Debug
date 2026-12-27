// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    char _unk0x38[0x8];
    UNIT* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x1E0];
    void* p22C;                             // 0x22C
    float f234;                             // 0x234
    char _unk0x238[0x8];
    void* p240;                             // 0x240
    void* p248;                             // 0x248
    char _unk0x250[0x4];
    float f254;                             // 0x254
    float f258;                             // 0x258
    float f25C;                             // 0x25C
};
#pragma pack(pop)

extern void* g_0000000145CD1AC8;   // 0x0000000145CD1AC8
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140AD4390(void*);   // 0x0000000140AD4390
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409E87A0
void sub_00000001409E87A0(D2DynamicPathStrc* pArg1)
{
    if (!pArg1)
        return;
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->n48 &= -33;
    pLocal1->n34 = 0;
    pLocal1->p22C = g_0000000145CD1AC8;
    pLocal1->f234 = 0.0f;
    pLocal1->p248 = g_0000000145CD1AC8;
    pLocal1->p240 = g_0000000145CD1AC8;
    pLocal1->f254 = 1.0f;
    pLocal1->f258 = 1.0f;
    pLocal1->f25C = 0.0f;
    if (!UnitGetType(pLocal1->p40) && pLocal1->n48 & 0x10)
        sub_0000000140AD4390(pLocal1);
}
