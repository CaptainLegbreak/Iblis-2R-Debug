// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A53D90;
struct Object_145A53D90
{
    char _unk0x00[0x38];
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000145A53C70(void*, void*, void*, void*);   // 0x0000000145A53C70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145A53D90
void* sub_0000000145A53D90(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2;
    int nLocal3;
    sub_0000000145A53C70(pArg1, pArg3, &nLocal2, &nLocal3);
    Object_145A53D90 tLocal4;
    sub_0000000140367BA0(&tLocal4, (void*)"Line %d, Column %d", nLocal2, nLocal3);
    String_00000001407529B0(pArg2, &tLocal4);
    nLocal1 |= 1;
    return pArg2;
}
