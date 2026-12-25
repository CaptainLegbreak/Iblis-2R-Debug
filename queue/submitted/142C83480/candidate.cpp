// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C83480;
struct Object_142C83480
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
};

void* sub_0000000142BB4600(void*, void*);   // 0x0000000142BB4600
void* sub_0000000142BB5100(void*, void*);   // 0x0000000142BB5100
void* sub_0000000142CE6C80(void*);   // 0x0000000142CE6C80

// 0x0000000142C83480
void* sub_0000000142C83480(Object_142C83480* pArg1, void* pArg2, void* pArg3)
{
    Object_142C83480* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    sub_0000000142BB5100(pLocal1, &pLocal2);
    void* pLocal3 = &pArg1->n08;
    void* pLocal4 = pArg3;
    sub_0000000142BB4600(pLocal3, &pLocal4);
    pArg1->p10 = sub_0000000142CE6C80(pArg1);
    return pArg1;
}
