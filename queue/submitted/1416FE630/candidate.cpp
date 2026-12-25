// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FE630;
struct Object_1416FE630
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void sub_00000001417936B0(void*);   // 0x00000001417936B0

// 0x00000001416FE630
void sub_00000001416FE630(Object_1416FE630* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4 = *pLocal2;
        void* pLocal5 = pArg1->p08;
        sub_000000014109B230(pLocal5, nLocal4);
    }
    sub_00000001417936B0(&pArg1->n10);
}
