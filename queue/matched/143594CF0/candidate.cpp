// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143594CF0;
struct Object_143594CF0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
};

void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143595750(void*, void*);   // 0x0000000143595750

// 0x0000000143594CF0
void* sub_0000000143594CF0(Object_143594CF0* pArg1, float fArg2, void* pArg3, int nArg4)
{
    pArg1->f00 = fArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = nArg4;
    sub_0000000143595750(&pArg1->n18, GetAllocator());
    pArg1->n30 = 0;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    return pArg1;
}
