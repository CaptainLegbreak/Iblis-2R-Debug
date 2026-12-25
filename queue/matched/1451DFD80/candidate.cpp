// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451DFD80;
struct Object_1451DFD80
{
    void* _unk0x00[2];
};

void* sub_0000000140335350(void*, void*);   // 0x0000000140335350
void sub_00000001451E0A60(void*, void*, void*, unsigned char);   // 0x00000001451E0A60
void* sub_00000001451E10F0(void*, void*);   // 0x00000001451E10F0

// 0x00000001451DFD80
void* sub_00000001451DFD80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140335350(pArg1, pArg4);
    unsigned char nLocal1;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4;
    void* pLocal5 = &pLocal4;
    void* pLocal6 = sub_00000001451E10F0(pLocal5, pArg3);
    Object_1451DFD80 tLocal7;
    Object_1451DFD80* pLocal8 = &tLocal7;
    void* pLocal9 = sub_00000001451E10F0(pLocal8, pArg2);
    sub_00000001451E0A60(pArg1, pLocal9, pLocal6, nLocal3);
    return pArg1;
}
