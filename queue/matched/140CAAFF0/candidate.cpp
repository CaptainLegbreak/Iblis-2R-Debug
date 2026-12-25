// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CAAFF0;
struct Object_140CAAFF0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x18];
};

void* D2MonsterLevelOverrideStrc(void*);   // 0x0000000140A04F50
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CB44F0(void*);   // 0x0000000140CB44F0
void sub_0000000140CB4600(void*, int);   // 0x0000000140CB4600
void sub_0000000140CB4760(void*, int);   // 0x0000000140CB4760
bool sub_0000000140E04800(void*, void*);   // 0x0000000140E04800

// 0x0000000140CAAFF0
void sub_0000000140CAAFF0(void* pArg1, int nArg2)
{
    Object_140CAAFF0 tLocal1;
    D2MonsterLevelOverrideStrc(&tLocal1);
    if (sub_0000000140E04800(pArg1, &tLocal1))
        sub_0000000140CB4600(pArg1, tLocal1.n1C);
    sub_0000000140CB4760(pArg1, nArg2);
    sub_0000000140CB44F0(pArg1);
}
