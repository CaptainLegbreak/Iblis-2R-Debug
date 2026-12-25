// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_14095E770;
struct Object_143F9D640;
struct Object_143F9D640_1;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143F9D640_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    short n08;                              // 0x08
    bool b0A;                               // 0x0A
    bool b0B;                               // 0x0B
    char _unk0x0C[0x4];
};
struct Object_143F9D640
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                      // 0x80
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_14095E770
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                      // 0x08
};

extern char g_0000000149E92B70[];   // 0x0000000149E92B70
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
bool sub_000000014095E770(Object_14095E770*);   // 0x000000014095E770
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
unsigned short sub_0000000143C972F0(void*, void*);   // 0x0000000143C972F0
float sub_0000000143EED340(void*);   // 0x0000000143EED340
bool sub_0000000143F9B510(void*, short);   // 0x0000000143F9B510
void* sub_0000000143FA2790(void*, void*);   // 0x0000000143FA2790
void* sub_0000000143FA2E80(void*);   // 0x0000000143FA2E80
void* sub_0000000143FA3C30(void*);   // 0x0000000143FA3C30
void* sub_0000000143FA9510(void*);   // 0x0000000143FA9510
void sub_0000000143FA9630(void*);   // 0x0000000143FA9630
void* sub_0000000143FA98A0(void*);   // 0x0000000143FA98A0
void sub_0000000143FAAB80(void*, void*);   // 0x0000000143FAAB80
void sub_0000000143FAAE20(void*);   // 0x0000000143FAAE20
void* sub_0000000143FAB0A0(void*);   // 0x0000000143FAB0A0

// 0x0000000143F9D640
void sub_0000000143F9D640(Object_143F9D640* pArg1)
{
    sub_0000000143FA9630(&pArg1->n18);
    void* pLocal1 = &pArg1->n18;
    sub_0000000143FAAB80(pLocal1, sub_0000000143FAB0A0(g_0000000149E92B70));
    void* pLocal2 = g_0000000149E92B70;
    bool bLocal3 = true;
    void* pLocal4 = pLocal2;
    Object_14095E770** pLocal5 = (Object_14095E770**)sub_0000000143FA9510(pLocal4);
    for (Object_14095E770** pLocal6 = (Object_14095E770**)sub_0000000143FA98A0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_14095E770* pLocal7 = *pLocal5;
        if (!pLocal7->n08)
            continue;
        bool bLocal8 = sub_000000014095E770(pLocal7);
        if (!bLocal8 && bLocal3)
            continue;
        Object_143F9D640_1 tLocal9;
        sub_0000000143FA3C30(&tLocal9);
        tLocal9.n00 = 1;
        tLocal9.n08 = pLocal7->n00;
        LootFilterString tLocal10;
        sub_0000000140387B90(&tLocal10, sub_00000001404D02D0(sub_0000000140F44630(sub_0000000140384160_Arg(&pLocal7->n02))));
        tLocal9.b0A = sub_0000000143F9B510(pArg1, pLocal7->n00);
        void* pLocal11 = &pArg1->n80;
        int nLocal12 = -1;
        tLocal9.b0B = sub_0000000143C972F0(pLocal11, &nLocal12) == pLocal7->n00;
        tLocal9.n04 = bLocal8 ? 0 : 1;
        void* pLocal13 = &pArg1->n18;
        sub_0000000143FA2790(pLocal13, sub_0000000143FA2E80(&tLocal9));
        bLocal3 = !tLocal9.b0A && bLocal8;
        sub_0000000143EED340(&tLocal9);
    }
    sub_0000000143FAAE20(&pArg1->n18);
}
