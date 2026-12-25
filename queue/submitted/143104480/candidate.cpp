// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143104480;
struct Object_143104480_1;
struct Object_143104480_2;
struct Object_143104480_3;
struct Object_143104480_3
{
    char _unk0x00[0x3A8];
};
struct Object_143104480_2
{
    char _unk0x00[0x658];
    void** p658;                            // 0x658
    void** p660;                            // 0x660
    void** p668;                            // 0x668
    Object_143104480_3* p670;               // 0x670
};
struct Object_143104480_1
{
    char _unk0x00[0x12C];
    unsigned int n12C;                      // 0x12C
};
struct Object_143104480
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    Object_143104480_1* p08;                // 0x08
    Object_143104480_2* p10;                // 0x10
};

void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000143104480
void sub_0000000143104480(Object_143104480* pArg1, void** pArg2)
{
    if (pArg1->n04 < pArg1->p08->n12C)
    {
        void* pLocal1 = *pArg2;
        sub_0000000142EF5C00(pLocal1, *pArg1->p10->p668, 9, 1, pArg1->n04);
        void* pLocal2 = *pArg2;
        sub_0000000142EF5C00(pLocal2, *pArg1->p10->p660, 9, 1, pArg1->n04);
        if (pArg1->p10->p658)
        {
            void* pLocal3 = *pArg2;
            sub_0000000142EF5C00(pLocal3, *pArg1->p10->p658, 9, 1, pArg1->n04);
        }
        Object_143104480_3* pLocal4 = &pArg1->p10->p670[(unsigned long long)pArg1->n00];
        sub_00000001430C1AF0(pLocal4, pArg2, 9);
        Object_143104480_3* pLocal5 = &pArg1->p10->p670[(unsigned long long)pArg1->n04];
        sub_00000001430C1AF0(pLocal5, pArg2, 9);
    }
}
