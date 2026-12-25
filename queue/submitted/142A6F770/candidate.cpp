// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6F770;
struct Object_142A6F770_1;
struct Object_142A6F770_1
{
    void* _unk0x00[3];
};
struct Object_142A6F770
{
    char _unk0x00[0x88];
};

void* sub_00000001406721B0(void*);   // 0x00000001406721B0
void sub_0000000142A69500(void*, void*);   // 0x0000000142A69500
void* sub_0000000142A6E6F0(void*);   // 0x0000000142A6E6F0
void* sub_0000000142A98870(void*, void*, void*);   // 0x0000000142A98870
void sub_0000000142A9DB70(void*);   // 0x0000000142A9DB70
void* sub_0000000142AA9A30(void*);   // 0x0000000142AA9A30

// 0x0000000142A6F770
void* sub_0000000142A6F770(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142A6F770* pLocal1 = (Object_142A6F770*)sub_0000000142A6E6F0(&pArg1);
    Object_142A6F770* pLocal2 = (Object_142A6F770*)sub_0000000142A6E6F0(&pArg2);
    Object_142A6F770_1 tLocal3;
    sub_0000000142A98870(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142A69500(&tLocal3, sub_00000001406721B0(pLocal1));
    }
    void* pLocal4 = sub_0000000142AA9A30(&tLocal3);
    sub_0000000142A9DB70(&tLocal3);
    return pLocal4;
}
