// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C98AC0;
struct Object_143C98AC0_1;
struct Object_143C98AC0_1
{
    char _unk0x00[0xDA8];
    unsigned char nDA8;                     // 0xDA8
};
struct Object_143C98AC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xDA7];
    unsigned char nDA8;                     // 0xDA8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C96EB0(void*);   // 0x0000000143C96EB0
void* sub_0000000143C990B0(void*, void*);   // 0x0000000143C990B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C98AC0
void* sub_0000000143C98AC0(Object_143C98AC0* pArg1, Object_143C98AC0_1* pArg2)
{
    pArg1->nDA8 = pArg2->nDA8;
    if (pArg1->nDA8)
    {
        Object_143C98AC0_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)0xDA8, &pArg1->n00);
        void* pLocal3 = sub_0000000143C96EB0(pLocal1);
        sub_0000000143C990B0(pLocal2, pLocal3);
    }
    return pArg1;
}
