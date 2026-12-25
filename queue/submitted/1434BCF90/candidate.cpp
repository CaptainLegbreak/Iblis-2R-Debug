// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BCF90;
struct Object_1434BCF90_1;
struct Object_1434BCF90_2;
struct Object_1434BCF90_3;
struct Object_1434BCF90_3
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Object_1434BCF90_2
{
    char _unk0x00[0x78];
    char c78;                               // 0x78
    char _unk0x79[0xF];
    void* p88;                              // 0x88
};
struct Object_1434BCF90_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1434BCF90
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1434BCF90_2* p10;                // 0x10
    Object_1434BCF90_3* p18;                // 0x18
    char _unk0x20[0x68];
    void* p88;                              // 0x88
};

void sub_0000000143427580(void*, void*, void*);   // 0x0000000143427580
void sub_00000001434BEB70(void*, void*, void*);   // 0x00000001434BEB70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434BCF90
void sub_00000001434BCF90(Object_1434BCF90_1* pArg1, Object_1434BCF90* pArg2)
{
    if (!pArg2)
        return;
    if (pArg2->n00 == 3 || pArg2->n00 == 6 || pArg2->n00 == 4 || pArg2->n00 == 5)
    {
        void* pLocal1 = pArg2->p88;
        sub_0000000143427580(pLocal1, pArg2, pArg1->p10);
        return;
    }
    sub_00000001434BCF90(pArg1, (Object_1434BCF90*)pArg2->p10);
    sub_00000001434BCF90(pArg1, (Object_1434BCF90*)pArg2->p18);
    if (pArg2->n00 == 9)
    {
        sub_00000001434BEB70(pArg1, pArg2->p88, pArg2->p10->p88);
        sub_00000001434BEB70(pArg1, pArg2->p88, pArg2->p18->p88);
        return;
    }
    if (pArg2->n00 == 8)
    {
        sub_00000001434BEB70(pArg1, pArg2->p88, pArg2->p10->p88);
        if (pArg2->p10->c78)
            sub_00000001434BEB70(pArg1, pArg2->p88, pArg2->p18->p88);
        return;
    }
    if (pArg2->n00 == 10 || pArg2->n00 == 12 || pArg2->n00 == 11)
        sub_00000001434BEB70(pArg1, pArg2->p88, pArg2->p10->p88);
}
