// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448A2990;
struct Object_1448A2990
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001448A3520(void*, void*);   // 0x00000001448A3520
void* sub_00000001448A7480(void*, void*);   // 0x00000001448A7480

// 0x00000001448A2990
void* sub_00000001448A2990(Object_1448A2990* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001448A3520(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n10;
    sub_00000001448A7480(pLocal2, pArg4);
    return pArg1;
}
