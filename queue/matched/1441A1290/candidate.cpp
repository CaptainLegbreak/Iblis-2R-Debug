// Shuts down: when 0x143BF1900 is set and 0x143BF1908 exists, runs 0x1415FDA30 on it; clears 0x143BF1900 and
// returns 0. Written from the disassembly.

extern void* g_000000014B88EA58;   // 0x000000014B88EA58
extern void* g_000000014B88EA68;   // 0x000000014B88EA68
void sub_00000001441A2C70(void* pObject);   // 0x00000001441A2C70

// 0x00000001441A1290
int sub_00000001441A1290()
{
    if (g_000000014B88EA58 && g_000000014B88EA68)
        sub_00000001441A2C70(g_000000014B88EA68);
    g_000000014B88EA58 = nullptr;
    return 0;
}
