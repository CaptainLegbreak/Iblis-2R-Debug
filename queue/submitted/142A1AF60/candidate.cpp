// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1AF60;
struct Object_142A1D170_2;
struct Object_142A1D170_3;
struct Object_142A1AF60
{
    char _unk0x00[0x20];
};

void sub_0000000142A1B010(void*, void*, void*, int);   // 0x0000000142A1B010
bool sub_0000000142A1CFB0();   // 0x0000000142A1CFB0
void* sub_0000000142A1D170(Object_142A1D170_2*, void*, Object_142A1D170_3*, int);   // 0x0000000142A1D170

// 0x0000000142A1AF60
void sub_0000000142A1AF60(Object_142A1D170_2* pArg1, Object_142A1AF60* pArg2, int nArg3, Object_142A1D170_3* pArg4, int nArg5)
{
    for (int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        if (sub_0000000142A1CFB0())
        {
            sub_0000000142A1D170(pArg1, &pArg2[nLocal1], pArg4, nArg5);
            continue;
        }
        sub_0000000142A1B010(pArg1, &pArg2[nLocal1], pArg4, nArg5);
    }
}
