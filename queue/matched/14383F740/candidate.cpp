// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383F740;
struct Object_14383F740_1;
struct Object_14383F740_1
{
    void* _unk0x00[3];
};
struct Object_14383F740
{
    unsigned char n00;                      // 0x00
};

void sub_0000000143842DF0();   // 0x0000000143842DF0
void sub_0000000143842F30(void*, void*, void*, float, void*, float, int, int);   // 0x0000000143842F30
void* sub_00000001438472D0(void*, void*, void*);   // 0x00000001438472D0
void* sub_00000001438483C0(void*, int, int);   // 0x00000001438483C0
void* sub_0000000143848930(void*);   // 0x0000000143848930

// 0x000000014383F740
void* sub_000000014383F740(Object_14383F740* pArg1, int nArg2, int nArg3, void* pArg4, float fArg5, void* pArg6, float fArg7, int nArg8, int nArg9)
{
    sub_0000000143848930(&pArg1->n00);
    sub_0000000143842DF0();
    void* pLocal1;
    void* pLocal2;
    Object_14383F740_1 tLocal3;
    sub_00000001438472D0(&tLocal3, sub_00000001438483C0(&pLocal2, 0, 0), sub_00000001438483C0(&pLocal1, nArg2 - 1, nArg3 - 1));
    sub_0000000143842F30(pArg1, &tLocal3, pArg4, fArg5, pArg6, fArg7, nArg8, nArg9);
    return pArg1;
}
