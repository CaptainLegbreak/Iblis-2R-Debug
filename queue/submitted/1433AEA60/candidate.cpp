// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AEA60;
struct Object_1433AEA60_1;
struct Object_1433AEA60_1
{
    char _unk0x00[0x10];
};
struct Object_1433AEA60
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x14];
    Object_1433AEA60_1 at20[1];             // 0x20
};

bool sub_00000001433A0560(void*);   // 0x00000001433A0560
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001433AEB00(void*, void*);   // 0x00000001433AEB00

// 0x00000001433AEA60
void sub_00000001433AEA60(Object_1433AEA60* pArg1, void* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        if (!sub_00000001433A0560(&pArg1->at20[(unsigned long long)nLocal1]))
            sub_00000001433AEB00(&pArg1->at20[(unsigned long long)nLocal1], pArg2);
    }
}
