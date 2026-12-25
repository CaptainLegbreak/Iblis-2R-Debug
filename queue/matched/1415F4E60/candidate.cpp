// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F4E60;
struct Object_1415F4E60_1;
struct Object_1415F4E60_2;
struct Object_1415F4E60_3;
struct Object_1415F4E60_3
{
    char _unk0x00[0x404];
};
struct Object_1415F4E60_2
{
    Object_1415F4E60_3 t00;                 // 0x00
};
struct Object_1415F4E60_1
{
    Object_1415F4E60_3 t00;                 // 0x00
    unsigned char n404;                     // 0x404
};
struct Object_1415F4E60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x403];
    unsigned char n404;                     // 0x404
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001415F4E60
void* sub_00000001415F4E60(Object_1415F4E60* pArg1, Object_1415F4E60_1* pArg2)
{
    pArg1->n404 = pArg2->n404;
    if (pArg1->n404)
    {
        Object_1415F4E60_1* pLocal1 = pArg2;
        Object_1415F4E60_2* pLocal2 = (Object_1415F4E60_2*)sub_0000000140335550((void*)0x404, &pArg1->n00);
        pLocal2->t00 = pLocal1->t00;
    }
    return pArg1;
}
