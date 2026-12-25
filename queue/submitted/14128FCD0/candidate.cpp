// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14128FCD0;
struct Object_14128FCD0
{
    void* _unk0x00[6];
};

void* sub_00000001406DBE50(void*);   // 0x00000001406DBE50
void* sub_00000001406DBE90(void*);   // 0x00000001406DBE90
void* sub_00000001411D5560(void*, unsigned char, unsigned char, void*);   // 0x00000001411D5560
void* sub_0000000141245690(void*);   // 0x0000000141245690
void* sub_00000001412456D0(void*);   // 0x00000001412456D0
void* sub_0000000141245710(void*);   // 0x0000000141245710
void* sub_0000000141245780(void*);   // 0x0000000141245780
void* sub_00000001412470E0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001412470E0

// 0x000000014128FCD0
void* sub_000000014128FCD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_00000001412456D0(pArg7);
    void* pLocal2 = sub_0000000141245710(pArg6);
    void* pLocal3 = sub_00000001406DBE50(pArg5);
    void* pLocal4 = sub_0000000141245690(pArg4);
    void* pLocal5 = sub_0000000141245780(pArg3);
    void* pLocal6 = sub_00000001406DBE90(pArg2);
    Object_14128FCD0 tLocal7;
    void* pLocal8 = sub_00000001412470E0(&tLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    unsigned char nLocal9;
    unsigned char nLocal10 = nLocal9;
    unsigned char nLocal11;
    unsigned char nLocal12 = nLocal11;
    sub_00000001411D5560(pArg1, nLocal12, nLocal10, pLocal8);
    return pArg1;
}
