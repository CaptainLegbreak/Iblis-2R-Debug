// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F72F0;
struct Object_1408F72F0
{
    int _unk0x00;
    int n04;                                // 0x04
};

void sub_00000001408F7380(int, void*);   // 0x00000001408F7380
void sub_00000001408F8BF0(void*);   // 0x00000001408F8BF0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000141A0F4C0(void*, void*);   // 0x0000000141A0F4C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408F72F0
void sub_00000001408F72F0(void** pArg1)
{
    Object_1408F72F0 tLocal1;
    sub_00000001408F8BF0(&tLocal1);
    tLocal1.n04 = 25;
    void* pLocal2;
    int nLocal3 = sub_0000000141A0F4C0(&tLocal1, &pLocal2);
    if (nLocal3 == 0)
    {
        *pArg1 = pLocal2;
        return;
    }
    sub_00000001408F7380(nLocal3, (void*)"CreateParser");
}
