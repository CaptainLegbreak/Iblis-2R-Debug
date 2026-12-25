// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4D550;
struct Object_142A4D550
{
    void* _unk0x00[2];
};

void* sub_00000001416F9CB0(void*, void*);   // 0x00000001416F9CB0
bool sub_0000000142A4D580(void*);   // 0x0000000142A4D580

// 0x0000000142A4D550
bool sub_0000000142A4D550(void* pArg1)
{
    Object_142A4D550 tLocal1;
    sub_00000001416F9CB0(&tLocal1, pArg1);
    return sub_0000000142A4D580(&tLocal1);
}
