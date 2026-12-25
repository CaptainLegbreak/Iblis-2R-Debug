// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14181A3D0;
struct Object_141868F50;
struct Object_141868F50
{
    char _unk0x00[0x198];
    unsigned short n198;                    // 0x198
};
struct Object_14181A3D0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
bool sub_0000000141832550(void*, int);   // 0x0000000141832550

// 0x0000000141868F50
bool sub_0000000141868F50(void* pArg1)
{
    if ((unsigned short)*(short*)((char*)&pArg1 + 6) >= 0x800 || !g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)])
        return false;
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)];
    void* pLocal2 = &pLocal1->n5F8;
    if (!sub_0000000141832550(pLocal2, (int)pArg1))
        return false;
    void* pLocal3 = &pLocal1->n5F8;
    if (((Object_141868F50*)sub_0000000141824F90(pLocal3, (int)pArg1))->n198 != (unsigned short)*(short*)((char*)&pArg1 + 4))
        return false;
    return true;
}
