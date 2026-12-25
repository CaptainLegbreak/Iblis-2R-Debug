// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410FCE10;
struct Object_1410FCE10
{
    void* _unk0x00[3];
};

void* sub_00000001406DBE90(void*);   // 0x00000001406DBE90
void* sub_00000001410D0980(void*, unsigned char, unsigned char, void*);   // 0x00000001410D0980
void* sub_00000001410EB630(void*);   // 0x00000001410EB630
void* sub_00000001410EB660(void*);   // 0x00000001410EB660
void* sub_00000001410EC100(void*, void*, void*, void*);   // 0x00000001410EC100

// 0x00000001410FCE10
void* sub_00000001410FCE10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001410EB660(pArg4);
    void* pLocal2 = sub_00000001410EB630(pArg3);
    void* pLocal3 = sub_00000001406DBE90(pArg2);
    Object_1410FCE10 tLocal4;
    void* pLocal5 = sub_00000001410EC100(&tLocal4, pLocal3, pLocal2, pLocal1);
    unsigned char nLocal6;
    unsigned char nLocal7 = nLocal6;
    unsigned char nLocal8;
    unsigned char nLocal9 = nLocal8;
    sub_00000001410D0980(pArg1, nLocal9, nLocal7, pLocal5);
    return pArg1;
}
