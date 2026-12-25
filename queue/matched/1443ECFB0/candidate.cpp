// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443ECFB0;
struct Object_1443ECFB0
{
    char _unk0x00[0x3];
};

extern Object_1443ECFB0 g_0000000148A41240[];   // 0x0000000148A41240

// 0x00000001443ECFB0
void* sub_00000001443ECFB0(int nArg1, int nArg2)
{
    int nLocal1 = nArg1 == 0 ? 1 : 0;
    int nLocal2 = nArg2 == 0 ? 1 : 0;
    int nLocal3 = nArg1 == nArg2 ? 1 : 0;
    Object_1443ECFB0* pLocal4 = &g_0000000148A41240[nLocal2 << 2 | nLocal1 << 1 | nLocal3];
    return pLocal4;
}
