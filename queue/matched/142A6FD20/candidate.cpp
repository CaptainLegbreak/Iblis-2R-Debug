// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6FD20;
struct Object_142A6FD20_1;
struct Object_142A6FD20_1
{
    void* _unk0x00[3];
};
struct Object_142A6FD20
{
    char _unk0x00[0x10];
};

void* sub_00000001412656B0(void*);   // 0x00000001412656B0
void sub_0000000142A698F0(void*, void*);   // 0x0000000142A698F0
void* sub_0000000142A6E7D0(void*);   // 0x0000000142A6E7D0
void* sub_0000000142A98AA0(void*, void*, void*);   // 0x0000000142A98AA0
void sub_0000000142A9DD30(void*);   // 0x0000000142A9DD30
void* sub_0000000142AA9B80(void*);   // 0x0000000142AA9B80

// 0x0000000142A6FD20
void* sub_0000000142A6FD20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142A6FD20* pLocal1 = (Object_142A6FD20*)sub_0000000142A6E7D0(&pArg1);
    Object_142A6FD20* pLocal2 = (Object_142A6FD20*)sub_0000000142A6E7D0(&pArg2);
    Object_142A6FD20_1 tLocal3;
    sub_0000000142A98AA0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142A698F0(&tLocal3, sub_00000001412656B0(pLocal1));
    }
    void* pLocal4 = sub_0000000142AA9B80(&tLocal3);
    sub_0000000142A9DD30(&tLocal3);
    return pLocal4;
}
