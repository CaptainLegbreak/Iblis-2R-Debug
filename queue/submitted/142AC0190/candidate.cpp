// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AC0190;
struct Object_142AC0190_1;
struct Object_142AC0190_2;
struct Object_142AC0190_3;
struct Object_142AC0190_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142AC0190_3
{
    char _unk0x00[0x18];
    Object_142AC0190_2 t18;                 // 0x18
};
struct Object_142AC0190
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142AC0190_1
{
    char _unk0x00[0x18];
    Object_142AC0190 t18;                   // 0x18
};

// 0x0000000142AC0190
bool sub_0000000142AC0190(void* pArg1, Object_142AC0190_1* pArg2, Object_142AC0190_3* pArg3)
{
    Object_142AC0190 tLocal1;
    tLocal1 = pArg2->t18;
    Object_142AC0190_2 tLocal2;
    tLocal2 = pArg3->t18;
    return tLocal1.p10 < tLocal2.p10;
}
