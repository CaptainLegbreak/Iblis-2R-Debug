// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A11290;
struct Object_142A11290
{
    void* _unk0x00[2];
};

void* sub_0000000142A12060(void*, void*);   // 0x0000000142A12060
double sub_0000000142A137C0(void*);   // 0x0000000142A137C0

// 0x0000000142A11290
void* sub_0000000142A11290(double* pArg1, void* pArg2)
{
    Object_142A11290 tLocal1;
    *pArg1 = sub_0000000142A137C0(sub_0000000142A12060(&tLocal1, pArg2));
    return pArg1;
}
