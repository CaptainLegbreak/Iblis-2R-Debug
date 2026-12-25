// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411A5170;
struct Object_1411A5170_1;
struct Object_1411A5170_2;
struct Object_1411A5170_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1411A5170_1
{
    Object_1411A5170* p00;                  // 0x00
    Object_1411A5170_2** p08;               // 0x08
};
struct Object_1411A5170
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000141235E50(void*, int, void*);   // 0x0000000141235E50
void* sub_00000001413E3F80(void*);   // 0x00000001413E3F80
void* sub_00000001417CE6F0(void*, int, void*);   // 0x00000001417CE6F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001411A5170
void sub_00000001411A5170(Object_1411A5170_1* pArg1, int nArg2, void* pArg3)
{
    Object_1411A5170* pLocal1 = pArg1->p00;
    Object_1411A5170_2* pLocal2 = (Object_1411A5170_2*)sub_00000001417CE6F0(pLocal1, nArg2, *pArg1->p08);
    if ((void*)pLocal2 != (void*)sub_00000001413E3F80(&pArg1->p00->n10))
    {
        void* pLocal3 = pArg1->p00->p08;
        sub_0000000141235E50(pLocal3, pLocal2->n04, pArg3);
        *pArg1->p08 = pLocal2;
    }
}
