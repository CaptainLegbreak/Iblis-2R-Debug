// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410FC7D0;
struct Object_1410FC7D0
{
    void* _unk0x00[4];
};

void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_00000001406DBE80(void*);   // 0x00000001406DBE80
void* sub_00000001410D04D0(void*, unsigned char, unsigned char, void*);   // 0x00000001410D04D0
void* sub_00000001410EB6B0(void*);   // 0x00000001410EB6B0
void* sub_00000001410EB710(void*);   // 0x00000001410EB710
void* sub_00000001410EBCB0(void*, void*, void*, void*, void*);   // 0x00000001410EBCB0

// 0x00000001410FC7D0
void* sub_00000001410FC7D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001406DBE20(pArg5);
    void* pLocal2 = sub_00000001410EB710(pArg4);
    void* pLocal3 = sub_00000001406DBE80(pArg3);
    void* pLocal4 = sub_00000001410EB6B0(pArg2);
    Object_1410FC7D0 tLocal5;
    void* pLocal6 = sub_00000001410EBCB0(&tLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    unsigned char nLocal7;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9;
    unsigned char nLocal10 = nLocal9;
    sub_00000001410D04D0(pArg1, nLocal10, nLocal8, pLocal6);
    return pArg1;
}
