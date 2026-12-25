// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458046B0;
struct Object_1458046B0
{
    char _unk0x00[0x100];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
int sub_0000000145812340(void*, void*);   // 0x0000000145812340

// 0x00000001458046B0
void* sub_00000001458046B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014033EFC0(pArg3);
    void* pLocal2 = sub_000000014033DC20(pArg3);
    int nLocal3 = sub_0000000145812340(pLocal2, pLocal1);
    void* pLocal4 = sub_000000014033DC20(pArg2);
    Object_1458046B0 tLocal5;
    sub_0000000140381040(&tLocal5, (void*)"%s-%lu.fcr", pLocal4, nLocal3);
    unsigned char nLocal6;
    sub_00000001403353E0(pArg1, (void const*)(&tLocal5), (unsigned long long)sub_0000000140335370(&nLocal6));
    return pArg1;
}
