// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C98C30;
struct Object_143C98C30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405D76F0(void*);   // 0x00000001405D76F0
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620

// 0x0000000143C98C30
void* sub_0000000143C98C30(Object_143C98C30* pArg1, void* pArg2)
{
    pArg1->n58 = 1;
    void* pLocal1 = sub_0000000140335550((void*)88, &pArg1->n00);
    void* pLocal2 = sub_00000001405D76F0(pArg2);
    sub_00000001405D8620(pLocal1, pLocal2);
    return pArg1;
}
