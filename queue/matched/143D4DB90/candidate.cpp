// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4DB90;
struct Object_143D4DB90_1;
struct Object_143D4DB90_1
{
    char _unk0x00[0xDA8];
    unsigned char n08;                      // 0xDA8
};
struct Object_143D4DB90
{
    char _unk0x00[0xDA8];
    unsigned char n08;                      // 0xDA8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143C89C60(void*);   // 0x0000000143C89C60
void* sub_0000000143C96EB0(void*);   // 0x0000000143C96EB0
void sub_0000000143D3B210(void*, void*);   // 0x0000000143D3B210
void* sub_0000000143C990B0(void*, void*);   // 0x0000000143C990B0
// iblis: differs its verified name or types are not declared in this unit

// 0x0000000143D4DB90
void sub_0000000143D4DB90(Object_143D4DB90* pArg1, Object_143D4DB90_1* pArg2)
{
    Object_143D4DB90* pLocal1 = pArg1;
    Object_143D4DB90_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_0000000143D3B210(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void* pLocal3 = sub_0000000140335550((void*)3496, pLocal2);
        void* pLocal4 = sub_0000000143C96EB0(pLocal1);
        sub_0000000143C990B0(pLocal3, pLocal4);
        pArg2->n08 = 1;
        sub_0000000143C89C60(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void* pLocal5 = sub_0000000140335550((void*)3496, pLocal1);
        void* pLocal6 = sub_0000000143C96EB0(pLocal2);
        sub_0000000143C990B0(pLocal5, pLocal6);
        pArg1->n08 = 1;
        sub_0000000143C89C60(pArg2);
    }
}
