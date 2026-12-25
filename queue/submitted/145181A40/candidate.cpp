// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145181A40;
struct Object_145181A40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000144FF1D30(void*);   // 0x0000000144FF1D30
void sub_00000001452FA310(void*, void*, void*, void*);   // 0x00000001452FA310

// 0x0000000145181A40
void* sub_0000000145181A40(Object_145181A40* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = (void*)"yZ";
    void* pLocal1 = sub_0000000140335550((void*)320, &pArg1->n10);
    void* pLocal2 = sub_00000001403BE2C0(pArg4);
    void* pLocal3 = sub_0000000140381610(pArg3);
    void* pLocal4 = sub_0000000144FF1D30(pArg2);
    sub_00000001452FA310(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
