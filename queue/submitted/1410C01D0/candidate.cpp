// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C01D0;
struct Object_1410C01D0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001406DBD90(void*);   // 0x00000001406DBD90
void* sub_00000001410BD360(void*, void*);   // 0x00000001410BD360
void* sub_00000001410C09E0(void*, unsigned char, void*, void*, void*);   // 0x00000001410C09E0
void* sub_00000001410EB350(void*);   // 0x00000001410EB350
void* sub_00000001410EB370(void*);   // 0x00000001410EB370
void* sub_00000001410EB380(void*);   // 0x00000001410EB380

// 0x00000001410C01D0
void* sub_00000001410C01D0(Object_1410C01D0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001410EB350(pArg6);
    void* pLocal2 = sub_00000001410EB380(pArg5);
    void* pLocal3 = sub_00000001406DBD90(pArg4);
    unsigned char nLocal4;
    unsigned char nLocal5 = nLocal4;
    unsigned char nLocal6 = nLocal5;
    unsigned char nLocal7 = nLocal6;
    sub_00000001410C09E0(pArg1, nLocal7, pLocal3, pLocal2, pLocal1);
    void* pLocal8 = &pArg1->n18;
    sub_00000001410BD360(pLocal8, sub_00000001410EB370(pArg3));
    return pArg1;
}
