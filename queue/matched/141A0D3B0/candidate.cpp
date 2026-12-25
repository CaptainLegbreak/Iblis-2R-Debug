// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0D3B0;
struct Object_141A0DDE0;
struct Object_142A183D0;
struct Object_141A0D3B0
{
    char _unk0x00[0x40];
    Object_141A0DDE0* p40;                  // 0x40
    char _unk0x48[0x8];
    int n50;                                // 0x50
};

int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
void sub_0000000142A183D0(Object_142A183D0*, void*, unsigned char);   // 0x0000000142A183D0
void sub_0000000142A184D0(Object_141A0DDE0*);   // 0x0000000142A184D0

// 0x0000000141A0D3B0
void sub_0000000141A0D3B0(Object_141A0D3B0* pArg1)
{
    if (!pArg1)
        return;
    Object_141A0D3B0* pLocal1 = pArg1;
    if (!pLocal1->p40 || sub_0000000141A0DDE0(pLocal1->p40) != 6)
        return;
    pLocal1->n50 = 1;
    sub_0000000142A184D0(pLocal1->p40);
    Object_141A0DDE0* pLocal2 = pLocal1->p40;
    sub_0000000142A183D0((Object_142A183D0*)pLocal2, nullptr, 0);
    sub_0000000141A0DF10(pLocal1->p40);
    pLocal1->p40 = nullptr;
}
