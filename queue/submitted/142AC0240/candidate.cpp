// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AC0240;
struct Object_142AC0240_1;
struct Object_142AC0240_2;
struct Object_142AC0240_3;
struct Object_142AC0240_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142AC0240_3
{
    char _unk0x00[0x30];
    Object_142AC0240_2 t30;                 // 0x30
};
struct Object_142AC0240
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142AC0240_1
{
    char _unk0x00[0x30];
    Object_142AC0240 t30;                   // 0x30
};

// 0x0000000142AC0240
bool sub_0000000142AC0240(void* pArg1, Object_142AC0240_1* pArg2, Object_142AC0240_3* pArg3)
{
    Object_142AC0240 tLocal1;
    tLocal1 = pArg2->t30;
    Object_142AC0240_2 tLocal2;
    tLocal2 = pArg3->t30;
    return tLocal1.p10 < tLocal2.p10;
}
