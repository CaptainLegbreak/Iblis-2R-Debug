// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F4DC0;
struct Object_1415F4DC0_1;
struct Object_1415F4DC0_2;
struct Object_1415F4DC0_2
{
    char _unk0x00[0x404];
};
struct Object_1415F4DC0_1
{
    char _unk0x00[0x404];
    unsigned char n404;                     // 0x404
};
struct Object_1415F4DC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x403];
    unsigned char n404;                     // 0x404
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014159EB20(void*);   // 0x000000014159EB20

// 0x00000001415F4DC0
void* sub_00000001415F4DC0(Object_1415F4DC0* pArg1, Object_1415F4DC0_1* pArg2)
{
    pArg1->n404 = pArg2->n404;
    if (pArg1->n404)
    {
        Object_1415F4DC0_1* pLocal1 = pArg2;
        Object_1415F4DC0_2* pLocal2 = (Object_1415F4DC0_2*)sub_0000000140335550((void*)0x404, &pArg1->n00);
        *pLocal2 = *(Object_1415F4DC0_2*)sub_000000014159EB20(pLocal1);
    }
    return pArg1;
}
