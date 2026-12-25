// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141320610;
struct Object_141320610
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_00000001410EB260(void*);   // 0x00000001410EB260
void* sub_00000001410EB270(void*);   // 0x00000001410EB270
void* sub_0000000141180500(void*, void*);   // 0x0000000141180500
void* sub_0000000141244980(void*);   // 0x0000000141244980
void* sub_00000001412449F0(void*);   // 0x00000001412449F0
void* sub_0000000141244A10(void*);   // 0x0000000141244A10
void* sub_0000000141244A50(void*);   // 0x0000000141244A50
void* sub_0000000141244A60(void*);   // 0x0000000141244A60
void* sub_0000000141244AB0(void*);   // 0x0000000141244AB0
void* sub_0000000141244AF0(void*);   // 0x0000000141244AF0
void* sub_0000000141244B30(void*);   // 0x0000000141244B30
void* sub_0000000141244B40(void*);   // 0x0000000141244B40
void* sub_00000001412D9300(void*, unsigned char, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001412D9300
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141320610
void* sub_0000000141320610(Object_141320610* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12, void* pArg13)
{
    void* pLocal1 = sub_00000001412449F0(pArg13);
    void* pLocal2 = sub_0000000141244A10(pArg12);
    void* pLocal3 = sub_00000001410EB270(pArg11);
    void* pLocal4 = sub_0000000141244AF0(pArg10);
    void* pLocal5 = sub_0000000141244980(pArg9);
    void* pLocal6 = sub_0000000141244A50(pArg8);
    void* pLocal7 = sub_0000000141244B30(pArg7);
    void* pLocal8 = sub_00000001410EB260(pArg6);
    void* pLocal9 = sub_0000000141244B40(pArg5);
    void* pLocal10 = sub_0000000141244A60(pArg4);
    unsigned char nLocal11;
    unsigned char nLocal12 = nLocal11;
    unsigned char nLocal13 = nLocal12;
    unsigned char nLocal14 = nLocal13;
    unsigned char nLocal15 = nLocal14;
    unsigned char nLocal16 = nLocal15;
    unsigned char nLocal17 = nLocal16;
    unsigned char nLocal18 = nLocal17;
    unsigned char nLocal19 = nLocal18;
    unsigned char nLocal20 = nLocal19;
    unsigned char nLocal21 = nLocal20;
    sub_00000001412D9300(pArg1, nLocal21, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    void* pLocal22 = &pArg1->n50;
    sub_0000000141180500(pLocal22, sub_0000000141244AB0(pArg3));
    return pArg1;
}
