// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C7F00;
struct Object_1444C7F00_1;
struct Object_1444C7F00_2;
struct Object_1444C7F00_2
{
    char _unk0x00[0x80];
};
struct Object_1444C7F00_1
{
    char _unk0x00[0x2010];
    unsigned short* p2010;                  // 0x2010
    char _unk0x2018[0x58];
};
struct Object_1444C7F00
{
    char _unk0x00[0x8];
    Object_1444C7F00_1* p08;                // 0x08
};

void* sub_00000001443BA040(void*, void*, unsigned char, unsigned char, int, int, int);   // 0x00000001443BA040

// 0x00000001444C7F00
void* sub_00000001444C7F00(int nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, Object_1444C7F00* pArg7)
{
    Object_1444C7F00* pLocal1 = pArg7;
    Object_1444C7F00_1* pLocal2 = pLocal1->p08;
    Object_1444C7F00_1* pLocal3 = pLocal2;
    Object_1444C7F00_2* pLocal4 = (Object_1444C7F00_2*)(pLocal3 + 3);
    Object_1444C7F00_1* pLocal5 = &pLocal3[nArg1];
    Object_1444C7F00_2* pLocal6 = &pLocal4[nArg1];
    return sub_00000001443BA040(pLocal4, pLocal6, nArg5, nArg6, pLocal5->p2010[nArg2] > 0 ? 1 : 0, nArg4, nArg3);
}
