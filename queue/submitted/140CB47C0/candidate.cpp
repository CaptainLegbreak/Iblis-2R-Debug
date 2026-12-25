// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A04F50;
struct Object_140CB47C0;
struct Object_140CB47C0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x14];
};

void* D2MonsterLevelOverrideStrc(Object_140A04F50*);   // 0x0000000140A04F50
void sub_0000000140CB4760(void*, int);   // 0x0000000140CB4760
bool sub_0000000140E04800(void*, void*);   // 0x0000000140E04800
void sub_0000000140E04850(void*, void*);   // 0x0000000140E04850

// 0x0000000140CB47C0
void sub_0000000140CB47C0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140CB47C0 tLocal1;
    D2MonsterLevelOverrideStrc((Object_140A04F50*)(&tLocal1));
    if (sub_0000000140E04800(pArg1, &tLocal1))
    {
        tLocal1.n1C = nArg3;
        tLocal1.n20 = nArg4;
        sub_0000000140E04850(pArg1, &tLocal1);
    }
    sub_0000000140CB4760(pArg1, nArg2);
}
