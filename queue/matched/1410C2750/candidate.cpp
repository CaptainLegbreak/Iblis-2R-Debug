// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C2750;
struct Object_1410C2750
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001406D03B0(void*, void*);   // 0x00000001406D03B0
void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_00000001406DBE80(void*);   // 0x00000001406DBE80
void* sub_00000001406DBE90(void*);   // 0x00000001406DBE90
void* sub_00000001410C1490(void*, unsigned char, void*, void*, void*, void*);   // 0x00000001410C1490
void* sub_00000001410EB6B0(void*);   // 0x00000001410EB6B0
void* sub_00000001410EB710(void*);   // 0x00000001410EB710

// 0x00000001410C2750
void* sub_00000001410C2750(Object_1410C2750* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_00000001406DBE20(pArg7);
    void* pLocal2 = sub_00000001410EB710(pArg6);
    void* pLocal3 = sub_00000001406DBE80(pArg5);
    void* pLocal4 = sub_00000001410EB6B0(pArg4);
    unsigned char nLocal5;
    unsigned char nLocal6 = nLocal5;
    unsigned char nLocal7 = nLocal6;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    sub_00000001410C1490(pArg1, nLocal9, pLocal4, pLocal3, pLocal2, pLocal1);
    void* pLocal10 = &pArg1->n20;
    sub_00000001406D03B0(pLocal10, sub_00000001406DBE90(pArg3));
    return pArg1;
}
