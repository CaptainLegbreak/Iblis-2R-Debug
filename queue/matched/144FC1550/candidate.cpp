// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345250;
struct Object_144FC1550;
struct Object_144FC1550
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493837E8[];   // 0x00000001493837E8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_00000001452E9B60(void*, void*);   // 0x00000001452E9B60

// 0x0000000144FC1550
void* sub_0000000144FC1550(Object_144FC1550* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001493837E8;
    void* pLocal1 = sub_0000000140335550((void*)56, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1D60(pArg2);
    sub_00000001452E9B60(pLocal1, pLocal2);
    return pArg1;
}
