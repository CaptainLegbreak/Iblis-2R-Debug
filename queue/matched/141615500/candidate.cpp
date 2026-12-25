// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_141615500)(void*, void*, bool);
struct Object_141615500;
struct Object_141615500_1;
struct Object_141615500_2;
struct Object_141616530;
struct Object_141615500_2
{
    void* _unk0x00[2];
};
struct Object_141615500_1
{
    char _unk0x00[0x80];
    Fn_141615500 p80;                       // 0x80
};
struct Object_141615500
{
    Object_141615500_1* p00;                // 0x00
    char _unk0x08[0xB8];
    Object_141616530* pC0;                  // 0xC0
};

bool sub_0000000141616530(Object_141616530*);   // 0x0000000141616530

// 0x0000000141615500
void sub_0000000141615500(Object_141615500* pArg1, Object_141615500_2* pArg2)
{
    if (pArg1->pC0)
    {
        Fn_141615500 pLocal1 = pArg1->p00->p80;
        bool bLocal2 = sub_0000000141616530(pArg1->pC0);
        Object_141615500_2 tLocal3;
        tLocal3 = *pArg2;
        Object_141615500_2 tLocal4;
        tLocal4 = tLocal3;
        Object_141615500_2 tLocal5;
        tLocal5 = tLocal4;
        pLocal1(pArg1, &tLocal5, bLocal2);
    }
}
