// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern float g_000000014A9EA030;   // 0x000000014A9EA030
extern float g_000000014A9EA034;   // 0x000000014A9EA034
extern float g_000000014A9EA038;   // 0x000000014A9EA038
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B837A0(void*, unsigned char);   // 0x0000000142B837A0

// 0x00000001410073B0
void sub_00000001410073B0(unsigned char nArg1)
{
    unsigned char* pLocal1 = sub_0000000142B78350();
    sub_0000000142B837A0(pLocal1, nArg1);
    if (nArg1)
    {
        g_000000014A9EA030 = 1.0f;
        g_000000014A9EA038 = 1.0f;
        g_000000014A9EA034 = 1.0f;
    }
}
