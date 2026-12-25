// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051B6B0;
struct Object_14051B6B0_1;
struct Object_14051B6B0_2;
struct Object_14051B6B0_3;
struct Object_14051B7C0_Arg3;
struct Object_14051B7C0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14051B6B0_3
{
    void* _unk0x00[4];
};
struct Object_14051B6B0_2
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
};
struct Object_14051B6B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14051B6B0
{
    void* p00;                              // 0x00
    void* _unk0x08[2];
};

void* sub_0000000140517640(void*, void*, void*, void*);   // 0x0000000140517640
void* sub_000000014051B7C0(void*, void*, Object_14051B7C0_Arg3);   // 0x000000014051B7C0

// 0x000000014051B6B0
void* sub_000000014051B6B0(Object_14051B6B0_2* pArg1, Object_14051B6B0* pArg2, Object_14051B6B0_1* pArg3, void** pArg4)
{
    Object_14051B6B0 tLocal1;
    sub_0000000140517640(&tLocal1, pArg3->p00, pArg3->p08, &pArg1->p08[pArg1->n00]);
    while (tLocal1.p00 != *pArg4)
    {
        Object_14051B6B0_3 tLocal2;
        tLocal1 = *(Object_14051B6B0*)sub_000000014051B7C0(pArg1, &tLocal2, *(Object_14051B7C0_Arg3*)(&tLocal1));
    }
    *pArg2 = tLocal1;
    return pArg2;
}
