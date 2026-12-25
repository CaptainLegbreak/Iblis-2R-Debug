// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B0220;
struct Object_1419B0220
{
    char _unk0x00;
};

void sub_00000001419AB700(void*, void*);   // 0x00000001419AB700
void sub_00000001419AB7E0(void*, void*, void*, unsigned char);   // 0x00000001419AB7E0
void* sub_00000001419ACD80(void*);   // 0x00000001419ACD80

// 0x00000001419B0220
void sub_00000001419B0220(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001419AB700(&pArg2, &pArg3);
    Object_1419B0220 tLocal1 = {};
    unsigned char nLocal2;
    unsigned char nLocal3 = nLocal2;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001419ACD80(&pArg3);
    void* pLocal6 = sub_00000001419ACD80(&pArg2);
    sub_00000001419AB7E0(pArg1, pLocal6, pLocal5, nLocal4);
}
