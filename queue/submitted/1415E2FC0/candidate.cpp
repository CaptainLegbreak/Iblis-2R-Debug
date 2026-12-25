// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E2FC0;
struct Object_1415E2FC0_1;
struct Object_1415E2FC0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
};
struct Object_1415E2FC0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x00000001415E2FC0
void* sub_00000001415E2FC0(Object_1415E2FC0* pArg1, Object_1415E2FC0_1* pArg2)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 2; ++nLocal1)
    {
        pArg1->an00[nLocal1] = pArg2->an00[nLocal1];
    }
    pArg1->n08 = pArg2->n08;
    String_000000014005D040(&pArg1->n10, &pArg2->n10);
    pArg1->p38 = pArg2->p38;
    return pArg1;
}
