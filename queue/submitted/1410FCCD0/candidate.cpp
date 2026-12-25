// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410FCCD0;
struct Object_1410FCCD0
{
    void* _unk0x00[2];
};

void* sub_00000001406DBE80(void*);   // 0x00000001406DBE80
void* sub_00000001410D0890(void*, unsigned char, unsigned char, void*);   // 0x00000001410D0890
void* sub_00000001410EB710(void*);   // 0x00000001410EB710
void* sub_00000001410EC020(void*, void*, void*);   // 0x00000001410EC020

// 0x00000001410FCCD0
void* sub_00000001410FCCD0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001406DBE80(pArg3);
    void* pLocal2 = sub_00000001410EB710(pArg2);
    Object_1410FCCD0 tLocal3;
    void* pLocal4 = sub_00000001410EC020(&tLocal3, pLocal2, pLocal1);
    unsigned char nLocal5;
    unsigned char nLocal6 = nLocal5;
    unsigned char nLocal7;
    unsigned char nLocal8 = nLocal7;
    sub_00000001410D0890(pArg1, nLocal8, nLocal6, pLocal4);
    return pArg1;
}
