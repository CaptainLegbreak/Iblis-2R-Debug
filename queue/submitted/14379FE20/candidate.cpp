// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379FE20;
struct Object_14379FE20_1;
struct Object_14379FE20_2;
struct Object_14379FE20_3;
struct Object_14379FE20_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14379FE20_2
{
    char _unk0x00[0x18];
    Object_14379FE20_1* p18;                // 0x18
    Object_14379FE20_1* p20;                // 0x20
    Object_14379FE20_3* p28;                // 0x28
    Object_14379FE20_3* p30;                // 0x30
    void* ap38[1];                          // 0x38
    char _unk0x40[0x38];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
};
struct Object_14379FE20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14379FE20
{
    char _unk0x00[0x18];
    Object_14379FE20_1* p18;                // 0x18
    Object_14379FE20_1* p20;                // 0x20
    Object_14379FE20_3* p28;                // 0x28
    Object_14379FE20_3* p30;                // 0x30
    void* ap38[1];                          // 0x38
    char _unk0x40[0x38];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
};

namespace _bcObjectPoolBase { void _Move(Object_14379FE20_2* pArg1, Object_14379FE20* other); }

// 0x000000014379FE20
void _bcObjectPoolBase::_Move(Object_14379FE20_2* pArg1, Object_14379FE20* other)
{
    if ((void*)other->p18 == (void*)(&other->p18))
    {
        Object_14379FE20_1* pLocal1 = (Object_14379FE20_1*)(&pArg1->p18);
        pArg1->p20 = pLocal1;
        pArg1->p18 = pLocal1;
    }
    else
    {
        pArg1->p18 = other->p18;
        pArg1->p20 = other->p20;
        pArg1->p18->p08 = &pArg1->p18;
        pArg1->p20->p00 = &pArg1->p18;
        Object_14379FE20_1* pLocal2 = (Object_14379FE20_1*)(&other->p18);
        other->p20 = pLocal2;
        other->p18 = pLocal2;
    }
    if ((void*)other->p28 == (void*)(&other->p28))
    {
        Object_14379FE20_3* pLocal3 = (Object_14379FE20_3*)(&pArg1->p28);
        pArg1->p30 = pLocal3;
        pArg1->p28 = pLocal3;
    }
    else
    {
        pArg1->p28 = other->p28;
        pArg1->p30 = other->p30;
        pArg1->p28->p08 = &pArg1->p28;
        pArg1->p30->p00 = &pArg1->p28;
        Object_14379FE20_3* pLocal4 = (Object_14379FE20_3*)(&other->p28);
        other->p30 = pLocal4;
        other->p28 = pLocal4;
    }
    pArg1->n94 = other->n94;
    for (unsigned int i = 0; i < 8; ++i)
    {
        pArg1->ap38[(unsigned long long)i] = other->ap38[(unsigned long long)i];
        other->ap38[(unsigned long long)i] = nullptr;
    }
    pArg1->p78 = other->p78;
    pArg1->n80 = other->n80;
    pArg1->n84 = other->n84;
    pArg1->n88 = other->n88;
    pArg1->n8C = other->n8C;
    pArg1->n90 = other->n90;
    other->p78 = nullptr;
    other->n80 = 0;
    other->n84 = 0;
    other->n94 = 0;
    other->n88 = 0;
    other->n8C = 0;
    other->n90 = 0;
}
