// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC5B20;
struct Object_140FC5B20
{
    char _unk0x00[0x20328];
    int n20328;                             // 0x20328
};

void sub_0000000140FC6450(void*);   // 0x0000000140FC6450
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140FC6630(void*, void*);   // 0x0000000140FC6630
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140FC5B20
void sub_0000000140FC5B20(Object_140FC5B20* pArg1, void* pArg2)
{
    void* pLocal1 = (char*)pArg1 - 8;
    if (!sub_0000000140FC6630(pLocal1, pArg2))
        return;
    if (pArg1->n20328 == 1 || pArg1->n20328 == 3)
    {
        pArg1->n20328 = 3;
        return;
    }
    sub_0000000140FC6450((char*)pArg1 - 8);
}
