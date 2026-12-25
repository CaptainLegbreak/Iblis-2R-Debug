// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332B720;
struct Object_14332B720_1;
struct Object_14332B720_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    float f1C;                              // 0x1C
    unsigned char n20;                      // 0x20
};
struct Object_14332B720
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000143307370(void*, int);   // 0x0000000143307370

// 0x000000014332B720
void sub_000000014332B720(void* pArg1, Object_14332B720* pArg2, unsigned char nArg3, float fArg4, unsigned char nArg5)
{
    Object_14332B720* pLocal1 = pArg2;
    Object_14332B720_1* pLocal2 = (Object_14332B720_1*)sub_0000000143307370(pArg1, 8);
    pLocal2->p10 = pLocal1->p28;
    pLocal2->n18 = nArg3;
    pLocal2->f1C = fArg4;
    pLocal2->n20 = nArg5;
}
