// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AD350;
struct Object_1457AD350_1;
struct Object_1457AD350_2;
struct Object_1457AD350_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1457AD350_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1457AD350
{
    Object_1457AD350_2* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_000000014949F4F1[];   // 0x000000014949F4F1
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0
void* sub_0000000145781310(void*, void*);   // 0x0000000145781310
void* sub_0000000145788930(void*, void*);   // 0x0000000145788930
void* sub_00000001457ABE50(void*, void*, void*);   // 0x00000001457ABE50
void* sub_00000001457AE000(void*, void*, void*, void*);   // 0x00000001457AE000
void* sub_00000001457AE390(void*, void*, void*);   // 0x00000001457AE390
void* sub_00000001457AE7E0(void*, void*);   // 0x00000001457AE7E0

// 0x00000001457AD350
void* sub_00000001457AD350(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000145781310(&nLocal2, sub_0000000145788930(pArg1, &nLocal1));
    Object_1457AD350 tLocal3;
    sub_00000001457AE390(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1457AD350_1* pLocal4 = (Object_1457AD350_1*)sub_00000001457AE7E0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)48, pLocal4);
        void* pLocal6 = sub_0000000140600BB0(pArg2);
        sub_00000001457ABE50(pLocal5, g_000000014949F4F1, pLocal6);
        sub_00000001457AE000(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n28;
    }
    else
        return &tLocal3.p00->n28;
}
