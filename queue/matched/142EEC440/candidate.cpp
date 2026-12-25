// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142EE3510_Arg3;
struct Object_142EEC440;
struct Object_142EEC440_1;
struct Object_142EEC440_2;
struct Object_142EEC440_3;
struct Object_142EEC440_4;
struct Object_142EEC440_5;
struct Object_142EE3510_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142EEC440_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142EEC440_4
{
    void* _unk0x00[2];
};
struct Object_142EEC440_3
{
    void* _unk0x00[2];
};
struct Object_142EEC440_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_142EEC440_1
{
    int n00;                                // 0x00
    bool b04;                               // 0x04
};
struct Object_142EEC440
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
float sub_000000014295CFD0(int);   // 0x000000014295CFD0
void* sub_000000014298EBD0();   // 0x000000014298EBD0
float sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142996030(int);   // 0x0000000142996030
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
void sub_00000001429A54E0(int, unsigned char);   // 0x00000001429A54E0
void sub_00000001429A5570();   // 0x00000001429A5570
void sub_0000000142EE3510(void*, void*, Object_142EE3510_Arg3);   // 0x0000000142EE3510
void* sub_0000000142EE3E70(void*, void*, void*);   // 0x0000000142EE3E70
void* sub_0000000142EE6490(void*, void*);   // 0x0000000142EE6490
float sub_0000000142EEC890(void*, int, void*, void*, void*);   // 0x0000000142EEC890
void* sub_0000000142EF1A40(void*);   // 0x0000000142EF1A40
void* sub_0000000142EF1B00(void*);   // 0x0000000142EF1B00
void* sub_0000000142EF2730(void*);   // 0x0000000142EF2730
void* sub_0000000142EF2850(void*);   // 0x0000000142EF2850
void* sub_0000000142EF3620(void*);   // 0x0000000142EF3620

// 0x0000000142EEC440
void sub_0000000142EEC440(Object_142EEC440_5* pArg1, void* pArg2, Object_142EEC440_1* pArg3, void* pArg4)
{
    sub_000000014295CBA0(sub_0000000140382210(sub_0000000142EF3620(pArg2)), nullptr, 1);
    int nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_142EEC440* pLocal3 = (Object_142EEC440*)sub_0000000142EF1B00(pLocal2);
    for (Object_142EEC440* pLocal4 = (Object_142EEC440*)sub_0000000142EF2850(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_142EEC440* pLocal5 = pLocal3;
        if (!pLocal5->p18)
        {
            sub_00000001429A54E0(4, 1);
            sub_0000000142995E90(0, *(float*)sub_000000014298EBD0() * 0.5f);
        }
        void* pLocal6;
        void* pLocal7 = sub_00000001403D4670((Object_1403D4670*)(&pLocal6), sub_000000014295CFD0(-1), 0.0f);
        void* pLocal8 = pLocal5->p00;
        if (sub_000000014294EC40(pLocal8, pLocal7) && pLocal5->p18)
        {
            if (pArg3->n00 != nLocal1)
            {
                pArg3->n00 = nLocal1;
                pArg3->b04 = false;
            }
            else
                pArg3->b04 = !pArg3->b04;
        }
        if (!pLocal5->p18)
        {
            sub_00000001429A5570();
            sub_0000000142996030(1);
        }
        if (sub_0000000142999650(0))
            sub_0000000142997730((void*)"%s", pLocal5->p08);
        sub_000000014295CC70();
        ++nLocal1;
    }
    void* pLocal9 = ((Object_142EEC440_2*)sub_0000000142EE6490(pArg2, (void*)(long long)pArg3->n00))->p18;
    if (pLocal9)
    {
        Object_142EEC440_3 tLocal10;
        Object_142EEC440_4 tLocal11;
        tLocal11 = *(Object_142EEC440_4*)sub_0000000142EE3E70(&tLocal10, pArg3, &pLocal9);
        Object_142EEC440_4 tLocal12;
        tLocal12 = tLocal11;
        void* pLocal13 = sub_0000000142EF2730(&pArg1->n10);
        void* pLocal14 = sub_0000000142EF1A40(&pArg1->n10);
        sub_0000000142EE3510(pLocal14, pLocal13, *(Object_142EE3510_Arg3*)(&tLocal12));
    }
    void* pLocal15 = &pArg1->n10;
    void** pLocal16 = (void**)sub_0000000142EF1A40(pLocal15);
    for (void** pLocal17 = (void**)sub_0000000142EF2730(pLocal15); pLocal16 != pLocal17; ++pLocal16)
    {
        void* pLocal18 = *pLocal16;
        sub_0000000142EEC890(pLocal18, 1, pArg2, pArg3, pArg4);
    }
    sub_000000014295CBA0(1, nullptr, 1);
}
