// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0CA50;
struct Object_141A0CA50
{
    virtual void* Slot0(int);
    char _unk0x08[0xB0];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x1F];
    unsigned char nD8;                      // 0xD8
};

void sub_0000000141A0D3B0(void*);   // 0x0000000141A0D3B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141A0EC40(void*);   // 0x0000000141A0EC40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141A0CA50
void sub_0000000141A0CA50(Object_141A0CA50* pArg1)
{
    if (!pArg1)
        return;
    Object_141A0CA50* pLocal1 = pArg1;
    sub_0000000141A0D3B0(pArg1);
    sub_0000000141A0EC40(&pLocal1->nB8);
    sub_0000000141A0EC40(&pLocal1->nD8);
    Object_141A0CA50* pLocal2 = pLocal1;
    void* pLocal3;
    if (pLocal2)
    {
        pLocal3 = pLocal2->Slot0(1);
        return;
    }
    pLocal3 = nullptr;
}
