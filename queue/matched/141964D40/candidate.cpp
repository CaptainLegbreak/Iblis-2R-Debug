// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141964D40;
struct Object_141964D40
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
int sub_0000000143705CE0(unsigned char*, unsigned int*);   // 0x0000000143705CE0

// 0x0000000141964D40
void sub_0000000141964D40(void* pArg1, Object_141964D40* pArg2)
{
    int nLocal1 = 64;
    char szLocal2[64];
    if (!sub_0000000143705CE0((unsigned char*)szLocal2, (unsigned int*)(&nLocal1)))
        szLocal2[0] = 0;
    sub_0000000140905B70(pArg1, (void*)"---------------------------------------------------------------\n");
    sub_0000000140905B70(pArg1, (void*)"%s %04d-%02d-%02d\n", szLocal2, pArg2->n18 + 0x76C, pArg2->n14 + 1, pArg2->n10);
    sub_0000000140905B70(pArg1, (void*)"---------------------------------------------------------------\n");
}
