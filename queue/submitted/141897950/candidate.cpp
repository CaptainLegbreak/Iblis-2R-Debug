// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14181A3D0;
struct Object_141897950;
struct Object_141897950
{
    char _unk0x00[0xD0];
    unsigned short nD0;                     // 0xD0
};
struct Object_14181A3D0
{
    char _unk0x00[0x700];
    unsigned char n700;                     // 0x700
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418251E0(void*, int);   // 0x00000001418251E0
bool sub_0000000141832A20(void*, int);   // 0x0000000141832A20

// 0x0000000141897950
bool sub_0000000141897950(void* pArg1)
{
    if ((unsigned short)*(short*)((char*)&pArg1 + 6) >= 0x800 || !g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)])
        return false;
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)];
    void* pLocal2 = &pLocal1->n700;
    if (!sub_0000000141832A20(pLocal2, (int)pArg1))
        return false;
    void* pLocal3 = &pLocal1->n700;
    if (((Object_141897950*)sub_00000001418251E0(pLocal3, (int)pArg1))->nD0 != (unsigned short)*(short*)((char*)&pArg1 + 4))
        return false;
    return true;
}
