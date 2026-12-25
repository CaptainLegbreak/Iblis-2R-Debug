// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CA4D0;
struct Object_1406CA4D0_1;
struct Object_1406CA4D0_1
{
    char _unk0x00[0x3C];
    float f3C;                              // 0x3C
};
struct Object_1406CA4D0
{
    char _unk0x00[0x38];
    float f38;                              // 0x38
};

extern float g_0000000149976A1C;   // 0x0000000149976A1C
bool sub_0000000140421D10();   // 0x0000000140421D10
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
void sub_00000001406CBEB0();   // 0x00000001406CBEB0
bool sub_00000001406EE9E0();   // 0x00000001406EE9E0
bool sub_000000014155CF10();   // 0x000000014155CF10
void* sub_000000014155CF70();   // 0x000000014155CF70
float sub_00000001419EA920();   // 0x00000001419EA920

// 0x00000001406CA4D0
void sub_00000001406CA4D0()
{
    if (!sub_000000014155CF10())
        return;
    float fLocal1 = sub_00000001419EA920();
    float fLocal2 = sub_0000000140421D10() && !sub_00000001406EE9E0() ? ((Object_1406CA4D0*)sub_000000014155CF70())->f38 : -1.0f * ((Object_1406CA4D0_1*)sub_000000014155CF70())->f3C;
    float fLocal3 = 1.0f / fLocal2 * fLocal1;
    float fLocal4 = 1.0f;
    float fLocal5 = 0.0f;
    float fLocal6 = g_0000000149976A1C + fLocal3;
    g_0000000149976A1C = *(float*)sub_00000001404ED230(&fLocal6, &fLocal5, &fLocal4);
    sub_00000001406CBEB0();
}
