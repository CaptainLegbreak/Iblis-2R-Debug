// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C8630;
struct Object_1442C8630_1;
struct Object_1442C8630_2;
struct Object_1442C8630_2
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x4C37];
    void* p4EA8;                            // 0x4EA8
    void* p4EB0;                            // 0x4EB0
};
struct Object_1442C8630_1
{
    char _unk0x00[0x600];
};
struct Object_1442C8630
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void sub_00000001442C84F0(void*, int, void*, void*, void*, void*, void*);   // 0x00000001442C84F0

// 0x00000001442C8630
void sub_00000001442C8630(Object_1442C8630_2* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, Object_1442C8630_1* pArg6)
{
    for (int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nArg4; ++nLocal2)
        {
            int nLocal3 = nLocal1 == nArg5 - 1 && nLocal2 == nArg4 - 1 ? 1 : 0;
            Object_1442C8630* pLocal4 = (Object_1442C8630*)((long long)(&pArg6[nLocal1]) + (long long)nLocal2 * 24);
            pLocal4->n10 = nLocal2;
            sub_00000001442C84F0(pArg3, nLocal3, &pArg1->n270, &pArg2, pArg1->p4EA8, pArg1->p4EB0, pLocal4);
        }
    }
}
