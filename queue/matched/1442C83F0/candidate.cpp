// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C83F0;
struct Object_1442C83F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x363];
    int n364;                               // 0x364
    char _unk0x368[0x41D4];
    int n453C;                              // 0x453C
    int n4540;                              // 0x4540
};

extern char g_0000000149CAAC10[];   // 0x0000000149CAAC10
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C00D0(void*);   // 0x00000001442C00D0
int sub_00000001443B9710(int, void*, void*);   // 0x00000001443B9710

// 0x00000001442C83F0
void sub_00000001442C83F0(Object_1442C83F0* pArg1, void* pArg2)
{
    int nLocal1;
    int nLocal2;
    sub_00000001443B9710(pArg1->n364, &nLocal2, &nLocal1);
    int nLocal3 = nLocal1 - nLocal2;
    pArg1->n453C = nLocal2;
    while (nLocal3-- != 0 && sub_00000001442C00D0(pArg2))
    {
        ++pArg1->n453C;
    }
    if (pArg1->n453C > 6)
        sub_00000001442AECE0(&pArg1->n00, 7, g_0000000149CAAC10);
    pArg1->n4540 = sub_00000001442C00D0(pArg2);
    if (pArg1->n4540 != 0)
        pArg1->n4540 = sub_00000001442C00D0(pArg2) + pArg1->n4540;
}
