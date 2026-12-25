// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E88A0;
struct Object_1439E88A0_1;
struct Object_1439E88A0_1
{
    void* p00;                              // 0x00
    short n08;                              // 0x08
    char _unk0x0A[0x6];
};
struct Object_1439E88A0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

extern "C" __declspec(dllimport) int WSAPoll(void*, int, int);

// 0x00000001439E88A0
bool sub_00000001439E88A0(Object_1439E88A0* pArg1)
{
    if (pArg1->n10 > 0)
        return true;
    Object_1439E88A0_1 tLocal1;
    tLocal1.p00 = (void*)(long long)pArg1->n14;
    tLocal1.n08 = 768;
    return WSAPoll(&tLocal1, 1, 0) > 0;
}
