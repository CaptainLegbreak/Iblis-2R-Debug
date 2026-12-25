// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern float g_000000014AFB55D0;   // 0x000000014AFB55D0
extern float g_000000014AFB55D4;   // 0x000000014AFB55D4
extern float g_000000014AFB55D8;   // 0x000000014AFB55D8
extern float g_000000014AFB55DC;   // 0x000000014AFB55DC
float sub_0000000141ABF530();   // 0x0000000141ABF530
float sub_0000000141CA4B00(void*);   // 0x0000000141CA4B00

// 0x00000001402E6300
void sub_00000001402E6300()
{
    float fLocal1 = sub_0000000141ABF530();
    g_000000014AFB55D0 = -4.0f / sub_0000000141CA4B00(&fLocal1);
    float fLocal2 = sub_0000000141ABF530();
    g_000000014AFB55D4 = -4.0f / sub_0000000141CA4B00(&fLocal2);
    float fLocal3 = sub_0000000141ABF530();
    g_000000014AFB55D8 = -4.0f / sub_0000000141CA4B00(&fLocal3);
    float fLocal4 = sub_0000000141ABF530();
    g_000000014AFB55DC = -4.0f / sub_0000000141CA4B00(&fLocal4);
}
