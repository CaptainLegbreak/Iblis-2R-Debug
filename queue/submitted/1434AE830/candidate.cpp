// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AE830;
struct Object_1434AE830_1;
struct Object_1434AE830_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1434AE830
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern char g_00000001481F0ED0[];   // 0x00000001481F0ED0
void* sub_0000000143421600(void*, void*);   // 0x0000000143421600

// 0x00000001434AE830
void* sub_00000001434AE830(Object_1434AE830* pArg1, Object_1434AE830_1* pArg2)
{
    sub_0000000143421600(pArg1, pArg2);
    pArg1->p00 = g_00000001481F0ED0;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    return pArg1;
}
