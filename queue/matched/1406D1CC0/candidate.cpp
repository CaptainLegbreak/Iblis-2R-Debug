// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406D1CC0;
struct Object_1406D1CC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};

void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
bool sub_000000014060C5D0(void*);   // 0x000000014060C5D0
void sub_00000001406CAE20(void*, void*, int, void*, void*);   // 0x00000001406CAE20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406D1CC0
void sub_00000001406D1CC0(void* pArg1, Object_1406D1CC0* pArg2)
{
    if (!sub_000000014060C5D0(&pArg2->n00))
        return;
    void* pLocal1 = sub_0000000140421DC0(pArg2->n10, nullptr, 0);
    if (pLocal1)
        sub_00000001406CAE20(&pArg2->n00, pLocal1, pArg2->n10, nullptr, nullptr);
}
