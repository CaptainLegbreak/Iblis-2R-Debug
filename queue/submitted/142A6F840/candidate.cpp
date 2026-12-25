// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6F840;
struct Object_142A6F840_1;
struct Object_142A6F840_1
{
    void* _unk0x00[3];
};
struct Object_142A6F840
{
    char _unk0x00[0xC8];
};

void* sub_000000014176B4E0(void*);   // 0x000000014176B4E0
void sub_0000000142A69590(void*, void*);   // 0x0000000142A69590
void* sub_0000000142A6E710(void*);   // 0x0000000142A6E710
void* sub_0000000142A988C0(void*, void*, void*);   // 0x0000000142A988C0
void sub_0000000142A9DBB0(void*);   // 0x0000000142A9DBB0
void* sub_0000000142AA9A60(void*);   // 0x0000000142AA9A60

// 0x0000000142A6F840
void* sub_0000000142A6F840(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142A6F840* pLocal1 = (Object_142A6F840*)sub_0000000142A6E710(&pArg1);
    Object_142A6F840* pLocal2 = (Object_142A6F840*)sub_0000000142A6E710(&pArg2);
    Object_142A6F840_1 tLocal3;
    sub_0000000142A988C0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142A69590(&tLocal3, sub_000000014176B4E0(pLocal1));
    }
    void* pLocal4 = sub_0000000142AA9A60(&tLocal3);
    sub_0000000142A9DBB0(&tLocal3);
    return pLocal4;
}
