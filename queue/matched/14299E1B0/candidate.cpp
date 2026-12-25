// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299E1B0;
struct Object_14299E1B0_1;
struct Object_14299E1B0_2;
struct Object_1429C7010_1;
struct Object_14299E1B0_2
{
    void* _unk0x00[2];
};
struct Object_14299E1B0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14299E1B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_00000001429B3860(void*, int);   // 0x00000001429B3860
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001429C0E20(void*, int, void*);   // 0x00000001429C0E20
void* sub_00000001429C7010(Object_1429C7010_1*);   // 0x00000001429C7010
void* sub_00000001429C7280(void*, void*, void*);   // 0x00000001429C7280
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014299E1B0
void* sub_000000014299E1B0(Object_14299E1B0_1* pArg1, int nArg2, void* pArg3)
{
    Object_14299E1B0* pLocal1 = (Object_14299E1B0*)sub_00000001429B3860(&pArg1->n00, nArg2);
    if ((void*)pLocal1 == (void*)sub_00000001429C7010((Object_1429C7010_1*)(&pArg1->n00)) || pLocal1->n00 != nArg2)
    {
        Object_14299E1B0_1* pLocal2 = pArg1;
        Object_14299E1B0_2 tLocal3;
        pLocal1 = (Object_14299E1B0*)sub_00000001429C7280(pLocal2, pLocal1, sub_00000001429C0E20(&tLocal3, nArg2, pArg3));
    }
    return &pLocal1->n08;
}
