// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6F6A0;
struct Object_142A6F6A0_1;
struct Object_142A6F6A0_1
{
    void* _unk0x00[4];
};
struct Object_142A6F6A0
{
    char _unk0x00[0x98];
};

void sub_0000000142A69470(void*, void*);   // 0x0000000142A69470
void* sub_0000000142A6E910(void*);   // 0x0000000142A6E910
void* sub_0000000142A98DC0(void*, void*, void*);   // 0x0000000142A98DC0
void sub_0000000142A9DFB0(void*);   // 0x0000000142A9DFB0
void* sub_0000000142AA9D60(void*);   // 0x0000000142AA9D60

// 0x0000000142A6F6A0
void* sub_0000000142A6F6A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142A6F6A0* pLocal1 = (Object_142A6F6A0*)sub_0000000142A6E910(&pArg1);
    Object_142A6F6A0* pLocal2 = (Object_142A6F6A0*)sub_0000000142A6E910(&pArg2);
    Object_142A6F6A0_1 tLocal3;
    sub_0000000142A98DC0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142A69470(&tLocal3, pLocal1);
    }
    pArg3 = sub_0000000142AA9D60(&tLocal3);
    sub_0000000142A9DFB0(&tLocal3);
    return pArg3;
}
