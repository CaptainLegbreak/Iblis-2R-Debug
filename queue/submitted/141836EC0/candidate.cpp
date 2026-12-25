// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141836EC0;
struct Object_141836EC0_1;
struct Object_141836EC0
{
    char _unk0x00[0x28];
};
struct Object_141836EC0_1
{
    char _unk0x00[0x30];
    Object_141836EC0 at30[1];               // 0x30
};

void* sub_0000000141830000(void*, int);   // 0x0000000141830000
bool sub_00000001418376D0(void*, void*);   // 0x00000001418376D0

// 0x0000000141836EC0
bool sub_0000000141836EC0(Object_141836EC0_1* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2 >> 2;
    int nLocal2 = nArg2 & 3;
    int nLocal3 = nArg3 >> 2;
    int nLocal4 = nArg3 & 3;
    Object_141836EC0* pLocal5 = &pArg1->at30[nLocal2];
    void* pLocal6 = sub_0000000141830000(pLocal5, nLocal1);
    Object_141836EC0* pLocal7 = &pArg1->at30[nLocal4];
    void* pLocal8 = sub_0000000141830000(pLocal7, nLocal3);
    return sub_00000001418376D0(pLocal6, pLocal8);
}
