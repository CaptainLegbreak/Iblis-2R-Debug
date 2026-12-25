// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4DA40;
struct Object_143D4DA40_1;
struct Object_143D4DA40_1
{
    char _unk0x00[0x220];
    unsigned char n08;                      // 0x220
};
struct Object_143D4DA40
{
    char _unk0x00[0x220];
    unsigned char n08;                      // 0x220
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143CB7660(void*);   // 0x0000000143CB7660
void* sub_0000000143D3AC00(void*);   // 0x0000000143D3AC00
void sub_0000000143D3B150(void*, void*);   // 0x0000000143D3B150
void* sub_0000000143D3ECC0(void*, void*);   // 0x0000000143D3ECC0
// iblis: differs its verified name or types are not declared in this unit

// 0x0000000143D4DA40
void sub_0000000143D4DA40(Object_143D4DA40* pArg1, Object_143D4DA40_1* pArg2)
{
    Object_143D4DA40* pLocal1 = pArg1;
    Object_143D4DA40_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_0000000143D3B150(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void* pLocal3 = sub_0000000140335550((void*)544, pLocal2);
        void* pLocal4 = sub_0000000143D3AC00(pLocal1);
        sub_0000000143D3ECC0(pLocal3, pLocal4);
        pArg2->n08 = 1;
        sub_0000000143CB7660(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void* pLocal5 = sub_0000000140335550((void*)544, pLocal1);
        void* pLocal6 = sub_0000000143D3AC00(pLocal2);
        sub_0000000143D3ECC0(pLocal5, pLocal6);
        pArg1->n08 = 1;
        sub_0000000143CB7660(pArg2);
    }
}
