// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6FEC0;
struct Object_142A6FEC0_1;
struct Object_142A6FEC0_1
{
    void* _unk0x00[3];
};
struct Object_142A6FEC0
{
    char _unk0x00[0x18];
};

void* sub_00000001412656C0(void*);   // 0x00000001412656C0
void sub_0000000142A69A10(void*, void*);   // 0x0000000142A69A10
void* sub_0000000142A6E810(void*);   // 0x0000000142A6E810
void* sub_0000000142A98B40(void*, void*, void*);   // 0x0000000142A98B40
void sub_0000000142A9DDB0(void*);   // 0x0000000142A9DDB0
void* sub_0000000142AA9BE0(void*);   // 0x0000000142AA9BE0

// 0x0000000142A6FEC0
void* sub_0000000142A6FEC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142A6FEC0* pLocal1 = (Object_142A6FEC0*)sub_0000000142A6E810(&pArg1);
    Object_142A6FEC0* pLocal2 = (Object_142A6FEC0*)sub_0000000142A6E810(&pArg2);
    Object_142A6FEC0_1 tLocal3;
    sub_0000000142A98B40(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142A69A10(&tLocal3, sub_00000001412656C0(pLocal1));
    }
    void* pLocal4 = sub_0000000142AA9BE0(&tLocal3);
    sub_0000000142A9DDB0(&tLocal3);
    return pLocal4;
}
