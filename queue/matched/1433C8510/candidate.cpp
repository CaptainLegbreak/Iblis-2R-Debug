// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C8510;
struct Object_1433C8510
{
    char _unk0x00[0x10];
};

extern Object_1433C8510 g_00000001481AF4E0[];   // 0x00000001481AF4E0

// 0x00000001433C8510
void* sub_00000001433C8510(Object_1433C8510* pArg1, unsigned char nArg2)
{
    *pArg1 = g_00000001481AF4E0[(unsigned long long)(unsigned int)nArg2];
    return pArg1;
}
