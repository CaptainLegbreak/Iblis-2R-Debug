// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144E850;
struct Object_14144E850_1;
struct Object_14144E850_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_14144E850
{
    void* p00;                              // 0x00
    Object_14144E850_1* p08;                // 0x08
};

void sub_0000000140398420(void*, void*);   // 0x0000000140398420
int sub_0000000141383900(void*);   // 0x0000000141383900
void* sub_0000000141384790(void*);   // 0x0000000141384790
int sub_0000000142FC3020(void*, void*);   // 0x0000000142FC3020

// 0x000000014144E850
void sub_000000014144E850(Object_14144E850* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141384790(pArg1->p00);
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_0000000141383900(pArg2);
    int nLocal3 = sub_0000000142FC3020(pLocal1, pLocal2);
    if (nLocal3 != -1)
    {
        void* pLocal4 = &pArg1->p08->nB8;
        sub_0000000140398420(pLocal4, &nLocal3);
    }
}
