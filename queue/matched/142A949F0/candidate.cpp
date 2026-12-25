// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A94600_Arg3;
struct Object_142A949F0;
struct Object_142A949F0_1;
struct Object_142A94600_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142A949F0_1
{
    void* _unk0x00[2];
};
struct Object_142A949F0
{
    void* _unk0x00[2];
};

void* sub_0000000142A917D0(void*);   // 0x0000000142A917D0
void* sub_0000000142A917E0(void*);   // 0x0000000142A917E0
void sub_0000000142A94600(void*, void*, Object_142A94600_Arg3, unsigned char);   // 0x0000000142A94600
void* sub_0000000142A97CF0(void*, void*, void*);   // 0x0000000142A97CF0

// 0x0000000142A949F0
void sub_0000000142A949F0(void* pArg1, void* pArg2, short nArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = *(unsigned char*)sub_0000000142A917D0(&nArg4);
    Object_142A949F0 tLocal2;
    Object_142A949F0_1 tLocal3;
    tLocal3 = *(Object_142A949F0_1*)sub_0000000142A97CF0(&tLocal2, pArg1, sub_0000000142A917E0(&nArg3));
    sub_0000000142A94600(pArg1, pArg2, *(Object_142A94600_Arg3*)(&tLocal3), nLocal1);
}
