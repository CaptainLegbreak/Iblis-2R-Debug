// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A47AD0;
struct Object_142A47AD0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void sub_0000000142A3CFA0(void*);   // 0x0000000142A3CFA0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142A3D430(void*);   // 0x0000000142A3D430
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142A40370(void*);   // 0x0000000142A40370
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A47AD0
void sub_0000000142A47AD0(Object_142A47AD0* pArg1, int nArg2)
{
    if (sub_0000000142A3D430(pArg1))
    {
        sub_0000000142A40370(pArg1);
        pArg1->n18 = nArg2;
        return;
    }
    sub_0000000142A3CFA0(pArg1);
    pArg1->n14 = nArg2;
}
