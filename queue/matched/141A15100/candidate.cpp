// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_141A15100)(void*);
struct Object_141A15100;
struct Object_141A15100
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x267];
    Fn_141A15100 p2C0;                      // 0x2C0
    Fn_141A15100 p2C8;                      // 0x2C8
    char _unk0x2D0[0x18];
    void* p2E8;                             // 0x2E8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool CPHandleIsValid(void*);   // 0x0000000141A0F2E0
int sub_0000000141A0F840(void*, void*);   // 0x0000000141A0F840
int sub_0000000141A0F8F0(void*, void*);   // 0x0000000141A0F8F0

// 0x0000000141A15100
int sub_0000000141A15100(Object_141A15100* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal1 = 0;
    bool bLocal2 = pArg1->p2C0 != nullptr;
    bool bLocal3 = pArg1->p2C8 != nullptr;
    if (CPHandleIsValid(pArg1->p2E8))
    {
        if (nArg3)
        {
            nLocal1 = sub_0000000141A0F8F0(pArg1->p2E8, pArg2);
            bLocal3 = bLocal3 && nLocal1 == 9;
        }
        else
        {
            nLocal1 = sub_0000000141A0F840(pArg1->p2E8, pArg2);
            bLocal2 = bLocal2 && nLocal1 == 9;
        }
    }
    if (nArg3 && bLocal3)
    {
        pArg1->p2C8(sub_000000014033DC20(&pArg1->n58));
        nLocal1 = 0;
    }
    else if (!nArg3 && bLocal2)
    {
        pArg1->p2C0(pArg2);
        nLocal1 = 0;
    }
    return nLocal1;
}
