// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CC4310;
struct Object_140CC4310
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
};

void sub_0000000140B3BC30(void*);   // 0x0000000140B3BC30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC4A10(void*, void*);   // 0x0000000140CC4A10
void sub_0000000140CC5800(void*, void*);   // 0x0000000140CC5800
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC66B0(void*, void*);   // 0x0000000140CC66B0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140CC4310
void sub_0000000140CC4310(void* pArg1, Object_140CC4310* pArg2)
{
    Object_140CC4310* pLocal1 = pArg2;
    if (!pLocal1)
        return;
    if (pLocal1->p78)
        sub_0000000140B3BC30(pLocal1->p78);
    sub_0000000140CC4A10(pArg1, pLocal1->p70);
    sub_0000000140CC5800(pArg1, pArg2);
    void* pLocal2 = sub_0000000141A00380();
    sub_0000000140CC66B0(pLocal2, pLocal1);
}
