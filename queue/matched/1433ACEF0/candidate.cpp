// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433ACEF0;
struct Object_1433ACEF0
{
    char _unk0x00[0xA8];
    long long nA8;                          // 0xA8
};

int sub_0000000143398F10(void*);   // 0x0000000143398F10
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014339D390(void*, void*);   // 0x000000014339D390
void sub_000000014339E460(void*);   // 0x000000014339E460
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433ACEF0
int sub_00000001433ACEF0(Object_1433ACEF0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_000000014339D390(pArg3, pArg2);
    sub_000000014339E460(pArg3);
    if (nLocal1 >= 0)
        nLocal1 = sub_0000000143398F10(pArg1);
    ++pArg1->nA8;
    return nLocal1;
}
