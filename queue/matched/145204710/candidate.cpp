// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145204710;
struct Object_145204710_1;
struct Object_145204710_1
{
    void* p00;                              // 0x00
    Object_145204710* p08;                  // 0x08
};
struct Object_145204710
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145164C80(void*);   // 0x0000000145164C80
void* sub_0000000145204250(void*, void*, void*);   // 0x0000000145204250
void* sub_0000000145204610(void*);   // 0x0000000145204610
void* sub_00000001452049F0(void*, void*);   // 0x00000001452049F0
void* sub_0000000145204A60(void*);   // 0x0000000145204A60
void sub_0000000145205180(void*);   // 0x0000000145205180
void sub_0000000145206D40(void*, void*);   // 0x0000000145206D40

// 0x0000000145204710
void* sub_0000000145204710(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(320);
    Object_145204710* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145204610(pArg3);
        void* pLocal4 = sub_0000000145164C80(pArg2);
        pLocal2 = (Object_145204710*)sub_0000000145204250(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145204710* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_145204710_1 tLocal7;
    sub_0000000145204A60(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000145206D40(&tLocal7, pLocal6);
    sub_00000001452049F0(pArg1, &tLocal7);
    sub_0000000145205180(&tLocal7);
    return pArg1;
}
