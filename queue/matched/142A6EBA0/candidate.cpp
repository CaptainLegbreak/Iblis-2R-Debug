// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6EBA0;
struct Object_142A6EBA0_1;
struct Object_142A6EBA0_1
{
    void* _unk0x00[4];
};
struct Object_142A6EBA0
{
    char _unk0x00[0xC8];
};

void sub_0000000142A68C90(void*, void*);   // 0x0000000142A68C90
void* sub_0000000142A6E710(void*);   // 0x0000000142A6E710
void* sub_0000000142A988C0(void*, void*, void*);   // 0x0000000142A988C0
void sub_0000000142A9DBB0(void*);   // 0x0000000142A9DBB0
void* sub_0000000142AA9A60(void*);   // 0x0000000142AA9A60

// 0x0000000142A6EBA0
void* sub_0000000142A6EBA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142A6EBA0* pLocal1 = (Object_142A6EBA0*)sub_0000000142A6E710(&pArg1);
    Object_142A6EBA0* pLocal2 = (Object_142A6EBA0*)sub_0000000142A6E710(&pArg2);
    Object_142A6EBA0_1 tLocal3;
    sub_0000000142A988C0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142A68C90(&tLocal3, pLocal1);
    }
    pArg3 = sub_0000000142AA9A60(&tLocal3);
    sub_0000000142A9DBB0(&tLocal3);
    return pArg3;
}
