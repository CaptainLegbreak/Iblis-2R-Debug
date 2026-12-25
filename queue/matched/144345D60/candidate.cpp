// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144345D60;
struct Object_144345D60
{
    void* _unk0x00[2];
};

void sub_00000001443484B0(void*, int, void*, int, int, int, void*, void*);   // 0x00000001443484B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144345D60
int sub_0000000144345D60(void* pArg1, int nArg2, void* pArg3, int nArg4, int* pArg5)
{
    Object_144345D60 tLocal1;
    sub_00000001443484B0(pArg1, nArg2, pArg3, nArg4, 16, 16, pArg5, &tLocal1);
    return *pArg5;
}
