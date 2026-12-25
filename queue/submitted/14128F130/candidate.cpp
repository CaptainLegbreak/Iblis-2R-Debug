// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14128F130;
struct Object_14128F130
{
    void* _unk0x00[7];
};

void* sub_00000001406DBE50(void*);   // 0x00000001406DBE50
void* sub_00000001406DBE90(void*);   // 0x00000001406DBE90
void* sub_00000001411D4980(void*, unsigned char, unsigned char, void*);   // 0x00000001411D4980
void* sub_0000000141245690(void*);   // 0x0000000141245690
void* sub_00000001412456C0(void*);   // 0x00000001412456C0
void* sub_00000001412456D0(void*);   // 0x00000001412456D0
void* sub_0000000141245710(void*);   // 0x0000000141245710
void* sub_00000001412457C0(void*);   // 0x00000001412457C0
void* sub_0000000141246890(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000141246890

// 0x000000014128F130
void* sub_000000014128F130(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = sub_0000000141245710(pArg8);
    void* pLocal2 = sub_0000000141245690(pArg7);
    void* pLocal3 = sub_00000001412456D0(pArg6);
    void* pLocal4 = sub_00000001412457C0(pArg5);
    void* pLocal5 = sub_00000001406DBE50(pArg4);
    void* pLocal6 = sub_00000001412456C0(pArg3);
    void* pLocal7 = sub_00000001406DBE90(pArg2);
    Object_14128F130 tLocal8;
    void* pLocal9 = sub_0000000141246890(&tLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    unsigned char nLocal10;
    unsigned char nLocal11 = nLocal10;
    unsigned char nLocal12;
    unsigned char nLocal13 = nLocal12;
    sub_00000001411D4980(pArg1, nLocal13, nLocal11, pLocal9);
    return pArg1;
}
