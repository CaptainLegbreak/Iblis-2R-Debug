// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E84A60;
struct Object_142E84A60_1;
struct Object_142E84A60_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142E84A60
{
    char _unk0x00[0x20];
};

void* sub_0000000142E7C6F0(void*, void*, unsigned char);   // 0x0000000142E7C6F0
void* sub_0000000142E7DED0(void*);   // 0x0000000142E7DED0
void* sub_0000000142E7FB50(void*, void*);   // 0x0000000142E7FB50
void* sub_0000000142E853E0(void*, void*, void*, void*);   // 0x0000000142E853E0

// 0x0000000142E84A60
void* sub_0000000142E84A60(Object_142E84A60** pArg1, Object_142E84A60* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142E84A60_1 tLocal2;
    sub_0000000142E853E0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000142E7DED0(pArg3);
        sub_0000000142E7C6F0(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        sub_0000000142E7FB50(tLocal2.p00, sub_0000000142E7DED0(pArg3));
    return &(*pArg1)[nLocal1];
}
