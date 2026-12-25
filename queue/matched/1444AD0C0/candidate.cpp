// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AD0C0;
struct Object_1444AD0C0
{
    bool ab00[1];                           // 0x00
    char _unk0x01[0xC];
};

extern Object_1444AD0C0 g_0000000148A32A68[];   // 0x0000000148A32A68

// 0x00000001444AD0C0
bool sub_00000001444AD0C0(unsigned char nArg1, int nArg2)
{
    return (&g_0000000148A32A68[nArg2])->ab00[(unsigned long long)(unsigned int)nArg1];
}
