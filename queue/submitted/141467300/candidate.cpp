// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141467300;
struct Object_141467300_1;
struct Object_141467300_2;
struct Object_141467300_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_141467300_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_141467300
{
    Object_141467300_2* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000145ECFF93[];   // 0x0000000145ECFF93
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141013350(void*, void*);   // 0x0000000141013350
void* sub_00000001410259D0(void*, void*);   // 0x00000001410259D0
void* sub_0000000141465CC0(void*, void*, void*);   // 0x0000000141465CC0
void* sub_00000001414667D0(void*);   // 0x00000001414667D0
void* sub_00000001414683A0(void*, void*, void*, void*);   // 0x00000001414683A0
void* sub_0000000141469030(void*, void*, void*);   // 0x0000000141469030
void* sub_0000000141469BF0(void*, void*);   // 0x0000000141469BF0

// 0x0000000141467300
void* sub_0000000141467300(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000141013350(&nLocal2, sub_00000001410259D0(pArg1, &nLocal1));
    Object_141467300 tLocal3;
    sub_0000000141469030(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_141467300_1* pLocal4 = (Object_141467300_1*)sub_0000000141469BF0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)88, pLocal4);
        void* pLocal6 = sub_00000001414667D0(pArg2);
        sub_0000000141465CC0(pLocal5, g_0000000145ECFF93, pLocal6);
        sub_00000001414683A0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n28;
    }
    else
        return &tLocal3.p00->n28;
}
