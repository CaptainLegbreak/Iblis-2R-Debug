// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143639C00;
struct Object_143639C00
{
    char _unk0x00[0x310];
};

void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
int sub_0000000143639790(void*, void*, int, void*, void*, void*);   // 0x0000000143639790
int sub_0000000143639A30(void*, void*, int, void*, void*, void*, void*);   // 0x0000000143639A30

// 0x0000000143639C00
int sub_0000000143639C00(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, int* pArg6)
{
    Object_143639C00 tLocal1;
    sub_0000000140940CE0(&tLocal1, pArg2, (void*)"shmem");
    if (*pArg6 == 4)
        return sub_0000000143639790(pArg1, pArg2, nArg3, pArg4, pArg5, &tLocal1);
    if (*pArg6 == 5)
        return sub_0000000143639A30(pArg1, pArg2, nArg3, pArg4, pArg5, pArg6, &tLocal1);
    return 10;
}
