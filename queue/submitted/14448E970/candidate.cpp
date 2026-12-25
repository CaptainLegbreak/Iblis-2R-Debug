// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14448E970;
struct Object_14448E970
{
    char _unk0x00[0x20];
    double d20;                             // 0x20
    char _unk0x28[0x8];
    double d30;                             // 0x30
    char _unk0x38[0x58];
};

int sub_000000014448C270(void*, void*, int);   // 0x000000014448C270
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014448E970
int sub_000000014448E970(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_14448E970 tLocal2;
    if (sub_000000014448C270(pArg1, &tLocal2, nArg2) != -1 && tLocal2.d30 > tLocal2.d20 && tLocal2.d30 >= 0.5)
        nLocal1 = 1;
    return nLocal1;
}
