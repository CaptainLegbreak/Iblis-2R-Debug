// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2B770;
struct Object_144A2B770_1;
struct Object_144A2B770_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
};
struct Object_144A2B770
{
    virtual void* Slot0();
};

bool sub_0000000144A2B1F0(void*, void*, void*, void*);   // 0x0000000144A2B1F0
void sub_0000000144A2B370(void*, int, void*);   // 0x0000000144A2B370
void sub_0000000144A2B4A0(void*, void*);   // 0x0000000144A2B4A0
bool sub_0000000144A2B660(void*, void*, void*);   // 0x0000000144A2B660
int sub_0000000144A39D10(void*);   // 0x0000000144A39D10

// 0x0000000144A2B770
bool sub_0000000144A2B770(Object_144A2B770* pArg1, Object_144A2B770_1* pArg2)
{
    void* pLocal1 = pArg1->Slot0();
    void* pLocal2;
    int nLocal3;
    switch (pArg2->n10)
    {
    case 7297073367738220545:
        if (sub_0000000144A2B1F0(pArg1, pLocal1, pArg2->p08, pArg2->p18))
            return true;
        break;
    case 7297073369885704195:
        pLocal2 = pArg2->p18;
        nLocal3 = sub_0000000144A39D10(pArg2->p08);
        sub_0000000144A2B370(pArg1, nLocal3, pLocal2);
        return true;
        break;
    case 7297073367738220549:
        sub_0000000144A2B4A0(pArg1, pArg2->p08);
        return true;
        break;
    case 7297073369885704196:
        if (pLocal1 && sub_0000000144A2B660(pArg1, pLocal1, pArg2->p18))
            return true;
    }
    return false;
}
