// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140903D10;
struct Object_140903D10_1;
struct Object_140903D10_2;
struct Object_140903D10_2
{
    Object_140903D10* p00;                  // 0x00
};
struct Object_140903D10_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_140903D10
{
    Object_140903D10* p00;                  // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140903C20(void*, void*);   // 0x0000000140903C20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140904910(void*, int);   // 0x0000000140904910
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409058D0(void*);   // 0x00000001409058D0
// iblis: differs the types here are placeholders, and the code is the same
void SErrDisplayAppFatal(void*, int, void*, ...);   // 0x00000001437D67D0
// iblis: differs its verified types are not declared in this unit

// 0x0000000140903D10
void sub_0000000140903D10(Object_140903D10_1* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_140903D10* pLocal1 = (Object_140903D10*)sub_0000000140903C20(pArg1, pArg2);
    if (pLocal1->p00)
        sub_00000001409058D0(pLocal1);
    Object_140903D10* pLocal2;
    if (pArg4)
        pLocal2 = (Object_140903D10*)sub_0000000140903C20(pArg1, pArg4);
    else
        pLocal2 = (Object_140903D10*)(&pArg1->n08);
    Object_140903D10* pLocal3;
    switch (nArg3)
    {
    case 1:
        pLocal1->p00 = pLocal2;
        pLocal1->p08 = pLocal2->p08;
        ((Object_140903D10_2*)sub_0000000140904910(pLocal2, pArg1->n00))->p00 = pLocal1;
        pLocal2->p08 = pArg2;
        return;
    case 2:
        pLocal3 = pLocal2->p00;
        pLocal1->p00 = pLocal3;
        pLocal1->p08 = pLocal3->p08;
        pLocal3->p08 = pArg2;
        pLocal2->p00 = pLocal1;
        return;
    }
    SErrDisplayAppFatal((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\STPL.H", 0x782, (void*)"Invalid case: %s=%u", "linktype", nArg3);
}
