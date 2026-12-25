// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1417CEA10)(void*, int, void*);
struct Object_141750860;
struct Object_1417CEA10;
struct Object_1417CEA10_1;
struct Object_1417CEA10_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};
struct Object_1417CEA10
{
    Fn_1417CEA10* p00;                      // 0x00
    Object_1417CEA10_1* p08;                // 0x08
    void** p10;                             // 0x10
};

int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
void* sub_0000000141750860(Object_141750860*, void*, void*);   // 0x0000000141750860
void sub_00000001417988D0(void*, void*);   // 0x00000001417988D0

// 0x00000001417CEA10
void* sub_00000001417CEA10(Object_1417CEA10* pArg1, int nArg2)
{
    if ((*pArg1->p00)(pArg1->p08->p00, nArg2, *pArg1->p10))
    {
        int nLocal1 = sub_00000001413DF4F0(pArg1->p08->p08);
        void* pLocal2 = &pArg1->p08->n28;
        sub_00000001417988D0(pLocal2, &nLocal1);
        Object_141750860* pLocal3 = (Object_141750860*)(&pArg1->p08->n10);
        return sub_0000000141750860(pLocal3, &nArg2, &nLocal1);
    }
}
