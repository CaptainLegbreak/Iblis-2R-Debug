// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410FD250;
struct Object_1410FD250
{
    void* _unk0x00[5];
};

void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_00000001406DBE80(void*);   // 0x00000001406DBE80
void* sub_00000001406DBE90(void*);   // 0x00000001406DBE90
void* sub_00000001410D0E60(void*, unsigned char, unsigned char, void*);   // 0x00000001410D0E60
void* sub_00000001410EB6B0(void*);   // 0x00000001410EB6B0
void* sub_00000001410EB710(void*);   // 0x00000001410EB710
void* sub_00000001410EC3F0(void*, void*, void*, void*, void*, void*);   // 0x00000001410EC3F0

// 0x00000001410FD250
void* sub_00000001410FD250(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001406DBE20(pArg6);
    void* pLocal2 = sub_00000001410EB710(pArg5);
    void* pLocal3 = sub_00000001406DBE80(pArg4);
    void* pLocal4 = sub_00000001410EB6B0(pArg3);
    void* pLocal5 = sub_00000001406DBE90(pArg2);
    Object_1410FD250 tLocal6;
    void* pLocal7 = sub_00000001410EC3F0(&tLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    unsigned char nLocal8;
    unsigned char nLocal9 = nLocal8;
    unsigned char nLocal10;
    unsigned char nLocal11 = nLocal10;
    sub_00000001410D0E60(pArg1, nLocal11, nLocal9, pLocal7);
    return pArg1;
}
