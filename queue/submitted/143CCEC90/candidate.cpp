// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CCEC90;
struct Object_143CCEC90_1;
struct Object_143CCEC90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_143CCEC90
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0

// 0x0000000143CCEC90
void* sub_0000000143CCEC90(Object_143CCEC90* pArg1, Object_143CCEC90_1* pArg2)
{
    pArg1->p00 = *(void**)sub_0000000140600BA0(&pArg2->n00);
    void* pLocal1 = &pArg1->n08;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140472B30(&pArg2->n08);
    sub_00000001403D3C30(pLocal1, pLocal4, pLocal3);
    return pArg1;
}
