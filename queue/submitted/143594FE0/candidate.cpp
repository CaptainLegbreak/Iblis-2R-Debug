// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143594FE0;
struct Object_143594FE0_1;
struct Object_143594FE0_1
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_143594FE0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
};

int sub_000000014355F4E0(void*);   // 0x000000014355F4E0
void* sub_0000000143595400(void*);   // 0x0000000143595400
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143594FE0
void sub_0000000143594FE0(Object_143594FE0* pArg1, void* pArg2, unsigned int nArg3)
{
    pArg1->n30 = sub_000000014355F4E0(&pArg1->n18);
    Object_143594FE0_1* pLocal1 = (Object_143594FE0_1*)sub_0000000143595400(&pArg1->n18);
    pLocal1->p00 = pArg2;
    pLocal1->n08 = nArg3;
    pArg1->p38 = (void*)(unsigned long long)nArg3;
    pArg1->p40 = nullptr;
}
