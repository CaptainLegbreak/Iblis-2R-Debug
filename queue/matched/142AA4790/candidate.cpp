// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014117F8B0(void*, void*);   // 0x000000014117F8B0
bool sub_0000000142A4FDA0(unsigned char);   // 0x0000000142A4FDA0
int sub_0000000142A8E0A0(void*, void*);   // 0x0000000142A8E0A0

// 0x0000000142AA4790
void* sub_0000000142AA4790(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000142A8E0A0((void*)sub_0000000142A4FDA0, pArg3);
    sub_000000014117F8B0(pArg2, &nLocal1);
    return pArg2;
}
