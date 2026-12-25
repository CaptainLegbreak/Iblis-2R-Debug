// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14181A3D0;
struct Object_141840700;
struct Object_141840700
{
    char _unk0x00[0x90];
    unsigned short n90;                     // 0x90
};
struct Object_14181A3D0
{
    char _unk0x00[0x628];
    unsigned char n628;                     // 0x628
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
bool sub_0000000141832910(void*, int);   // 0x0000000141832910

// 0x0000000141840700
bool sub_0000000141840700(void* pArg1)
{
    if ((unsigned short)*(short*)((char*)&pArg1 + 6) >= 0x800 || !g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)])
        return false;
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)];
    void* pLocal2 = &pLocal1->n628;
    if (!sub_0000000141832910(pLocal2, (int)pArg1))
        return false;
    void* pLocal3 = &pLocal1->n628;
    if (((Object_141840700*)sub_00000001418250F0(pLocal3, (int)pArg1))->n90 != (unsigned short)*(short*)((char*)&pArg1 + 4))
        return false;
    return true;
}
