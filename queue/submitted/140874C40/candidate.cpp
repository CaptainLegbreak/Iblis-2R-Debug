// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_140874530;
struct Object_140874C40;
struct Object_140874C40_1;
struct Object_140874C40_2;
struct Object_140874C40_3;
struct Object_140874C40_4;
struct Object_140874C40_5;
struct Object_140874C40_5
{
    void** p00;                             // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_140874C40_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_140874C40_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_140874C40_2
{
    char _unk0x00[0x60];
};
struct Object_140874C40_1
{
    Object_140874C40* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_140874C40
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
};
struct Object_1403D4670
{
    char _unk0x00[0x8];
};
struct Object_140874530
{
    char _unk0x00[0x118];
    Object_140874C40* p118;                 // 0x118
    unsigned char n120;                     // 0x120
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_0000000140873140(void*, void*);   // 0x0000000140873140
void sub_0000000140873480(void*, void*);   // 0x0000000140873480
void sub_0000000140874530(Object_140874530*);   // 0x0000000140874530
void* sub_00000001408759C0(void*);   // 0x00000001408759C0
void* sub_0000000140875BA0(void*);   // 0x0000000140875BA0
void sub_0000000140875C90(void*, void*);   // 0x0000000140875C90
int sub_00000001419DA630(void*);   // 0x00000001419DA630
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142959540(void*);   // 0x0000000142959540
float sub_0000000142959A60();   // 0x0000000142959A60
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_000000014299D4B0(void*, void*, float);   // 0x000000014299D4B0
bool sub_000000014299D540(void*, void*, void*);   // 0x000000014299D540

// 0x0000000140874C40
void sub_0000000140874C40(Object_140874530* pArg1, void* pArg2, Object_140874C40* pArg3)
{
    if (!pArg3)
    {
        sub_0000000140874530(pArg1);
        return;
    }
    if (pArg1->p118 != pArg3)
    {
        sub_0000000140874530(pArg1);
        pArg1->p118 = pArg3;
        unsigned int nLocal1 = sub_00000001419DA630(pArg3);
        void* pLocal2 = &pArg1->n120;
        sub_0000000140875C90(pLocal2, (void*)(unsigned long long)nLocal1);
        for (Object_140874C40* pLocal3 = pArg3; pLocal3->n08 != 0; ++pLocal3)
        {
            void* pLocal4 = &pArg1->n120;
            Object_140874C40_1 tLocal5;
            tLocal5.p00 = pLocal3;
            tLocal5.n08 = 1;
            sub_0000000140873140(pLocal4, &tLocal5);
        }
        void* pLocal6 = sub_0000000140875BA0(&pArg1->n120);
        void* pLocal7 = sub_00000001408759C0(&pArg1->n120);
        sub_0000000140873480(pLocal7, pLocal6);
    }
    sub_00000001429974F0(pArg1);
    Object_140874C40_2 tLocal8;
    sub_00000001405715E0(&tLocal8);
    sub_00000001404109E0(&tLocal8, (void*)"%s Name", pArg2);
    Object_140874530* pLocal9 = pArg1;
    sub_000000014299D4B0(pLocal9, sub_000000014033DC20(&tLocal8), 0.0f);
    if (sub_0000000142959540(pArg2))
    {
        Object_1403D4670 tLocal10;
        if (sub_000000014294EC40((void*)"All ON", sub_00000001403D4670(&tLocal10, 0.0f, 0.0f)))
        {
            void* pLocal11 = &pArg1->n120;
            Object_140874C40_3* pLocal12 = (Object_140874C40_3*)sub_00000001408759C0(pLocal11);
            for (Object_140874C40_3* pLocal13 = (Object_140874C40_3*)sub_0000000140875BA0(pLocal11); pLocal12 != pLocal13; ++pLocal12)
            {
                Object_140874C40_3* pLocal14 = pLocal12;
                pLocal14->n08 = 1;
            }
        }
        sub_0000000142996790(0.0f, -1.0f);
        Object_1403D4670 tLocal15;
        if (sub_000000014294EC40((void*)"All OFF", sub_00000001403D4670(&tLocal15, 0.0f, 0.0f)))
        {
            void* pLocal16 = &pArg1->n120;
            Object_140874C40_4* pLocal17 = (Object_140874C40_4*)sub_00000001408759C0(pLocal16);
            for (Object_140874C40_4* pLocal18 = (Object_140874C40_4*)sub_0000000140875BA0(pLocal16); pLocal17 != pLocal18; ++pLocal17)
            {
                Object_140874C40_4* pLocal19 = pLocal17;
                pLocal19->n08 = 0;
            }
        }
        sub_000000014295CBA0(3, nullptr, 1);
        void* pLocal20 = &pArg1->n120;
        Object_140874C40_5* pLocal21 = (Object_140874C40_5*)sub_00000001408759C0(pLocal20);
        for (Object_140874C40_5* pLocal22 = (Object_140874C40_5*)sub_0000000140875BA0(pLocal20); pLocal21 != pLocal22; ++pLocal21)
        {
            Object_140874C40_5* pLocal23 = pLocal21;
            void* pLocal24 = *pLocal23->p00;
            Object_140874530* pLocal25 = pArg1;
            if (!sub_000000014299D540(pLocal25, pLocal24, nullptr))
                continue;
            sub_000000014294F280(pLocal24, (bool*)(&pLocal23->n08));
            sub_000000014295CC70();
        }
        sub_000000014295CBA0(1, nullptr, 1);
        sub_0000000142959A60();
    }
    sub_00000001429975D0();
    sub_0000000140572060(&tLocal8);
}
