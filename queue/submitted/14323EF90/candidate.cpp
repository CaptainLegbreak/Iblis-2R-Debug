// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323EF90;
struct Object_14323EF90_1;
struct Object_14323EF90_2;
struct Object_14323EF90_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14323EF90_1
{
    char _unk0x00[0x28];
    Object_14323EF90* p28;                  // 0x28
    char _unk0x30[0x2C];
    unsigned char n5C;                      // 0x5C
};
struct Object_14323EF90
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    char _unk0x04[0x4];
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

int sub_00000001431FBB60(int);   // 0x00000001431FBB60

// 0x000000014323EF90
void sub_000000014323EF90(Object_14323EF90_1* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    Object_14323EF90* pLocal1 = pArg1->p28;
    if (pArg1->n5C)
    {
        Object_14323EF90_2* pLocal2 = (Object_14323EF90_2*)(&pLocal1->p08[pLocal1->n02]);
        unsigned char* pLocal3 = (unsigned char*)((long long)pLocal1->n02 + pLocal1->n10);
        pLocal2->n00 = sub_00000001431FBB60(nArg2) >> 16;
        pLocal2->n04 = sub_00000001431FBB60(nArg3) >> 16;
        *pLocal3 = (unsigned char)(nArg4 ? 1 : 2);
    }
    ++pLocal1->n02;
}
