// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A703A0;
struct Object_142A703A0_1;
struct Object_142A703A0_1
{
    void* _unk0x00[3];
};
struct Object_142A703A0
{
    char _unk0x00[0x128];
};

void* sub_00000001417A83A0(void*);   // 0x00000001417A83A0
void sub_0000000142A69D70(void*, void*);   // 0x0000000142A69D70
void* sub_0000000142A6E8D0(void*);   // 0x0000000142A6E8D0
void* sub_0000000142A98D20(void*, void*, void*);   // 0x0000000142A98D20
void sub_0000000142A9DF30(void*);   // 0x0000000142A9DF30
void* sub_0000000142AA9D00(void*);   // 0x0000000142AA9D00

// 0x0000000142A703A0
void* sub_0000000142A703A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142A703A0* pLocal1 = (Object_142A703A0*)sub_0000000142A6E8D0(&pArg1);
    Object_142A703A0* pLocal2 = (Object_142A703A0*)sub_0000000142A6E8D0(&pArg2);
    Object_142A703A0_1 tLocal3;
    sub_0000000142A98D20(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142A69D70(&tLocal3, sub_00000001417A83A0(pLocal1));
    }
    void* pLocal4 = sub_0000000142AA9D00(&tLocal3);
    sub_0000000142A9DF30(&tLocal3);
    return pLocal4;
}
