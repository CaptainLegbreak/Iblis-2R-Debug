// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14349F470;
struct Object_14349F470
{
    void* _unk0x00[2];
};

void* sub_000000014345D370(void*, void*, void*, void*, void*, void*);   // 0x000000014345D370
char sub_000000014349F110(int);   // 0x000000014349F110
bool sub_00000001434A1B50(void*, void*, void*, void*);   // 0x00000001434A1B50
void sub_00000001434A1C90(void*, void*, void*, int, void*);   // 0x00000001434A1C90
void* sub_0000000145348750(void*);   // 0x0000000145348750

// 0x000000014349F470
void sub_000000014349F470(void** pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    memset(pArg1, 0, 64);
    Object_14349F470 tLocal1;
    *pArg1 = sub_000000014345D370(pArg2, (void*)"res", pArg3, (void*)sub_00000001434A1B50, &tLocal1, pArg4);
    if (sub_000000014349F110(*pArg4))
        return;
    sub_00000001434A1C90(pArg1, &tLocal1, sub_0000000145348750(*pArg1), -1, pArg4);
}
