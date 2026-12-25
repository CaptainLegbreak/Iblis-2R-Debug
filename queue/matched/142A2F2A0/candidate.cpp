// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2F2A0;
struct Object_142A2F2A0
{
    char _unk0x00[0x20];
};

int sub_0000000140346C70(char*);   // 0x0000000140346C70

// 0x0000000142A2F2A0
int sub_0000000142A2F2A0(Object_142A2F2A0* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140346C70((char*)(&pArg1[0]));
    for (int nLocal2 = 1; nLocal2 < nArg2; ++nLocal2)
    {
        nLocal1 += sub_0000000140346C70((char*)(&pArg1[nLocal2]));
    }
    return nLocal1;
}
