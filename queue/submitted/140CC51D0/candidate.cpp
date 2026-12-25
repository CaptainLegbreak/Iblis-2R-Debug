// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140CC51D0;
struct Object_140CC51D0
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[2];
};

void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140CC5580(void*, int, int);   // 0x0000000140CC5580
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CC51D0
void* sub_0000000140CC51D0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140CC5580(pArg2, nArg3, nArg4);
    if (!pLocal1)
    {
        Object_140CC51D0 tLocal2;
        memset(&tLocal2, 0, 40);
        tLocal2.n10 = nArg3;
        sub_0000000140CC5110(pArg1, pArg2, &tLocal2);
    }
    return sub_0000000140CC5580(pArg2, nArg3, nArg4);
}
