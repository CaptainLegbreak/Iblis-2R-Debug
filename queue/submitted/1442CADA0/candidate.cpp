// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442CADA0)(void*, void*, void*, int);
struct Object_1442C9D50;
struct Object_1442CADA0;
struct Object_1442CADA0_1;
struct Object_1442CADA0_1
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x4C37];
    Fn_1442CADA0 p4EA8;                     // 0x4EA8
    void* p4EB0;                            // 0x4EB0
};
struct Object_1442CADA0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void sub_00000001442C9D50(Object_1442C9D50*);   // 0x00000001442C9D50

// 0x00000001442CADA0
void* sub_00000001442CADA0(Object_1442CADA0_1* pArg1, Object_1442CADA0* pArg2, long long nArg3, long long nArg4, long long nArg5)
{
    pArg2->p10 = nullptr;
    pArg2->p20 = (void*)sub_00000001442C9D50;
    pArg2->p18 = &pArg1->n270;
    if (pArg1->p4EA8)
    {
        int nLocal1 = (int)(nArg4 - nArg3 > 80 ? (void*)80 : (void*)(nArg4 - nArg3));
        pArg1->p4EA8(pArg1->p4EB0, (void*)nArg3, (void*)nArg5, nLocal1);
        pArg2->n00 = nArg5;
        pArg2->n08 = nArg5 + (long long)nLocal1;
    }
    else
    {
        pArg2->n00 = nArg3;
        pArg2->n08 = nArg4;
    }
    return pArg2;
}
