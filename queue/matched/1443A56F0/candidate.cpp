// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443A56F0;
struct Object_1443A56F0
{
    char _unk0x00[0x20];
};

void sub_0000000144345A80(void*, void*, int, int, void*, int);   // 0x0000000144345A80
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001443A69C0(void*, int, void*, int, int, int);   // 0x00000001443A69C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001443A56F0
void sub_00000001443A56F0(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_1443A56F0 tLocal1;
    sub_0000000144345A80(&tLocal1, pArg5, 4, 8, pArg3, nArg4);
    sub_00000001443A69C0(pArg1, nArg2, &tLocal1, 4, 4, 8);
}
