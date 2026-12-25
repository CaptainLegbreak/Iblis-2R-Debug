// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6F9E0;
struct Object_142A6F9E0_1;
struct Object_142A6F9E0_1
{
    void* _unk0x00[3];
};
struct Object_142A6F9E0
{
    char _unk0x00[0xB4];
};

void* sub_00000001412655B0(void*);   // 0x00000001412655B0
void sub_0000000142A696B0(void*, void*);   // 0x0000000142A696B0
void* sub_0000000142A6E750(void*);   // 0x0000000142A6E750
void* sub_0000000142A98960(void*, void*, void*);   // 0x0000000142A98960
void sub_0000000142A9DC30(void*);   // 0x0000000142A9DC30
void* sub_0000000142AA9AC0(void*);   // 0x0000000142AA9AC0

// 0x0000000142A6F9E0
void* sub_0000000142A6F9E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142A6F9E0* pLocal1 = (Object_142A6F9E0*)sub_0000000142A6E750(&pArg1);
    Object_142A6F9E0* pLocal2 = (Object_142A6F9E0*)sub_0000000142A6E750(&pArg2);
    Object_142A6F9E0_1 tLocal3;
    sub_0000000142A98960(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142A696B0(&tLocal3, sub_00000001412655B0(pLocal1));
    }
    void* pLocal4 = sub_0000000142AA9AC0(&tLocal3);
    sub_0000000142A9DC30(&tLocal3);
    return pLocal4;
}
