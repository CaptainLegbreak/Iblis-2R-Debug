// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A14E30;
struct Object_141A14E30_1;
struct Object_141A14E30_1
{
    int _unk0x00;
    int n04;                                // 0x04
};
struct Object_141A14E30
{
    char _unk0x00[0x2E8];
    void* p2E8;                             // 0x2E8
};

void sub_00000001408F8BF0(void*);   // 0x00000001408F8BF0
// iblis: differs this caller does not show the class behind the pointer
bool CPHandleIsValid(void*);   // 0x0000000141A0F2E0
int sub_0000000141A0F4C0(void*, void*);   // 0x0000000141A0F4C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141A14E30
int sub_0000000141A14E30(Object_141A14E30* pArg1, void* pArg2)
{
    int nLocal1 = 6;
    if (!CPHandleIsValid(pArg1->p2E8))
    {
        Object_141A14E30_1 tLocal2;
        sub_00000001408F8BF0(&tLocal2);
        tLocal2.n04 = (int)pArg2;
        nLocal1 = sub_0000000141A0F4C0(&tLocal2, &pArg1->p2E8);
    }
    return nLocal1;
}
