// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412DB260;
struct Object_1412DB260
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_00000001410BC9A0(void*, void*);   // 0x00000001410BC9A0
void* sub_00000001410EB250(void*);   // 0x00000001410EB250
void* sub_00000001410EB260(void*);   // 0x00000001410EB260
void* sub_00000001410EB270(void*);   // 0x00000001410EB270
void* sub_0000000141244910(void*);   // 0x0000000141244910
void* sub_0000000141244940(void*);   // 0x0000000141244940
void* sub_0000000141244970(void*);   // 0x0000000141244970
void* sub_0000000141244980(void*);   // 0x0000000141244980
void* sub_00000001412449F0(void*);   // 0x00000001412449F0
void* sub_0000000141244A10(void*);   // 0x0000000141244A10
void* sub_0000000141244A50(void*);   // 0x0000000141244A50
void* sub_0000000141244A60(void*);   // 0x0000000141244A60
void* sub_0000000141244AB0(void*);   // 0x0000000141244AB0
void* sub_0000000141244AF0(void*);   // 0x0000000141244AF0
void* sub_0000000141244B30(void*);   // 0x0000000141244B30
void* sub_0000000141244B40(void*);   // 0x0000000141244B40
void* sub_000000014130EB30(void*, unsigned char, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014130EB30

// 0x00000001412DB260
void* sub_00000001412DB260(Object_1412DB260* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12, void* pArg13, void* pArg14, void* pArg15, void* pArg16, void* pArg17)
{
    void* pLocal1 = sub_00000001412449F0(pArg17);
    void* pLocal2 = sub_0000000141244A10(pArg16);
    void* pLocal3 = sub_00000001410EB270(pArg15);
    void* pLocal4 = sub_0000000141244AF0(pArg14);
    void* pLocal5 = sub_0000000141244980(pArg13);
    void* pLocal6 = sub_0000000141244A50(pArg12);
    void* pLocal7 = sub_0000000141244B30(pArg11);
    void* pLocal8 = sub_00000001410EB260(pArg10);
    void* pLocal9 = sub_0000000141244B40(pArg9);
    void* pLocal10 = sub_0000000141244A60(pArg8);
    void* pLocal11 = sub_0000000141244AB0(pArg7);
    void* pLocal12 = sub_0000000141244940(pArg6);
    void* pLocal13 = sub_0000000141244910(pArg5);
    void* pLocal14 = sub_0000000141244970(pArg4);
    unsigned char nLocal15;
    unsigned char nLocal16 = nLocal15;
    unsigned char nLocal17 = nLocal16;
    unsigned char nLocal18 = nLocal17;
    unsigned char nLocal19 = nLocal18;
    unsigned char nLocal20 = nLocal19;
    unsigned char nLocal21 = nLocal20;
    unsigned char nLocal22 = nLocal21;
    unsigned char nLocal23 = nLocal22;
    unsigned char nLocal24 = nLocal23;
    unsigned char nLocal25 = nLocal24;
    unsigned char nLocal26 = nLocal25;
    unsigned char nLocal27 = nLocal26;
    unsigned char nLocal28 = nLocal27;
    unsigned char nLocal29 = nLocal28;
    sub_000000014130EB30(pArg1, nLocal29, pLocal14, pLocal13, pLocal12, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    void* pLocal30 = &pArg1->n70;
    sub_00000001410BC9A0(pLocal30, sub_00000001410EB250(pArg3));
    return pArg1;
}
