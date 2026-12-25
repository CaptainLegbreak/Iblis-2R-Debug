// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416EC9C0;
struct Object_1416EC9C0_1;
struct Object_1416EC9C0_2;
struct Object_1416EC9C0_3;
struct Object_1416EC9C0_4;
struct Object_1416EC9C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
};
struct Object_1416EC9C0_1
{
    void* _unk0x00[3];
};
struct Object_1416EC9C0_2
{
    void* _unk0x00[4];
};
struct Object_1416EC9C0_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1416EC9C0_4
{
    char _unk0x00[0xE];
};

extern int g_0000000149A21920;   // 0x0000000149A21920
extern char g_000000014ADC9060[];   // 0x000000014ADC9060
extern char g_000000014ADC9388[];   // 0x000000014ADC9388
bool sub_00000001416F16D0(void*, void*);   // 0x00000001416F16D0
void* sub_00000001416F1790(void*);   // 0x00000001416F1790
void* sub_00000001416F29B0(void*, void*);   // 0x00000001416F29B0
void sub_00000001416F2AB0(void*, void*, void*);   // 0x00000001416F2AB0

// 0x00000001416EC9C0
void* sub_00000001416EC9C0(int nArg1)
{
    unsigned char nLocal1 = 0;
    Object_1416EC9C0_1 tLocal2;
    sub_00000001416F2AB0(g_000000014ADC9388, &tLocal2, &nArg1);
    Object_1416EC9C0_2 tLocal3;
    if (sub_00000001416F16D0(&tLocal2, sub_00000001416F29B0(g_000000014ADC9388, &tLocal3)))
    {
        nLocal1 = ((Object_1416EC9C0_3*)sub_00000001416F1790(&tLocal2))->n04;
    }
    return (Object_1416EC9C0_4*)((Object_1416EC9C0*)g_000000014ADC9060)[g_0000000149A21920].p18 + (nLocal1);
}
