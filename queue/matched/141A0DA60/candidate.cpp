// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0DA60;
struct Object_141A0DDE0;
struct Object_141A0DA60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    Object_141A0DDE0* p40;                  // 0x40
    char _unk0x48[0x8];
    int n50;                                // 0x50
    char _unk0x54[0x410C];
    unsigned char n4160;                    // 0x4160
};

extern char g_000000014601B5D8[];   // 0x000000014601B5D8
void sub_00000001403458A0(void*);   // 0x00000001403458A0
void sub_0000000140345930(void*);   // 0x0000000140345930
void sub_0000000141A0DA30(void*);   // 0x0000000141A0DA30
int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
void sub_0000000142A183D0(void*, void*, unsigned char);   // 0x0000000142A183D0
void sub_0000000142A184D0(Object_141A0DDE0*);   // 0x0000000142A184D0

// 0x0000000141A0DA60
void sub_0000000141A0DA60(Object_141A0DA60* pArg1)
{
    pArg1->p00 = g_000000014601B5D8;
    if (pArg1->p40)
    {
        pArg1->n50 = 1;
        if (sub_0000000141A0DDE0(pArg1->p40) == 6)
            sub_0000000142A184D0(pArg1->p40);
        Object_141A0DDE0* pLocal1 = pArg1->p40;
        sub_0000000142A183D0(pLocal1, nullptr, 0);
        sub_0000000141A0DF10(pArg1->p40);
        pArg1->p40 = nullptr;
    }
    sub_0000000141A0DA30(&pArg1->n4160);
    sub_00000001403458A0(&pArg1->n08);
    sub_0000000140345930(pArg1);
}
