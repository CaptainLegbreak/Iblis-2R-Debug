// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F28C0;
struct Object_1444F28C0
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
    char _unk0x368[0x41D4];
    int n453C;                              // 0x453C
    int n4540;                              // 0x4540
};

int sub_00000001443B9710(int, void*, void*);   // 0x00000001443B9710
void sub_000000014450DA10(void*, int);   // 0x000000014450DA10

// 0x00000001444F28C0
void sub_00000001444F28C0(Object_1444F28C0* pArg1, void* pArg2)
{
    int nLocal1;
    int nLocal2;
    sub_00000001443B9710(pArg1->n364, &nLocal2, &nLocal1);
    int nLocal3 = pArg1->n453C - nLocal2;
    while (nLocal3-- != 0)
    {
        sub_000000014450DA10(pArg2, 1);
    }
    if (pArg1->n453C < nLocal1)
        sub_000000014450DA10(pArg2, 0);
    sub_000000014450DA10(pArg2, pArg1->n4540 != 0 ? 1 : 0);
    if (pArg1->n4540 != 0)
        sub_000000014450DA10(pArg2, pArg1->n4540 != 1 ? 1 : 0);
}
