// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410BE820;
struct Object_1410BE820
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406DBC40(void*);   // 0x00000001406DBC40
void* sub_00000001410BB9B0(void*, void*);   // 0x00000001410BB9B0
void* sub_00000001410BEB20(void*, unsigned char, void*, void*);   // 0x00000001410BEB20
void* sub_00000001410EAFA0(void*);   // 0x00000001410EAFA0
void* sub_00000001410EAFF0(void*);   // 0x00000001410EAFF0

// 0x00000001410BE820
void* sub_00000001410BE820(Object_1410BE820* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001410EAFF0(pArg5);
    void* pLocal2 = sub_00000001406DBC40(pArg4);
    unsigned char nLocal3;
    unsigned char nLocal4 = nLocal3;
    unsigned char nLocal5 = nLocal4;
    sub_00000001410BEB20(pArg1, nLocal5, pLocal2, pLocal1);
    void* pLocal6 = &pArg1->n10;
    sub_00000001410BB9B0(pLocal6, sub_00000001410EAFA0(pArg3));
    return pArg1;
}
