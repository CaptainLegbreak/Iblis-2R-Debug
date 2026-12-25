// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14065E170;
struct Object_14065E170_1;
struct Object_14065E170_1
{
    char _unk0x00[0x60];
};
struct Object_14065E170
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001406803E0(void*);   // 0x00000001406803E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140689A50(void*);   // 0x0000000140689A50
void* sub_000000014068AD40(void*);   // 0x000000014068AD40

// 0x000000014065E170
void sub_000000014065E170(Object_14065E170* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    Object_14065E170_1* pLocal2 = (Object_14065E170_1*)sub_0000000140689A50(pLocal1);
    for (Object_14065E170_1* pLocal3 = (Object_14065E170_1*)sub_000000014068AD40(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14065E170_1* pLocal4 = pLocal2;
        sub_00000001406803E0(pLocal4);
    }
}
