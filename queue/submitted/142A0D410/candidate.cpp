// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1405D9C30;
struct Object_142995F60;
struct Object_14299D4B0;
struct Object_14299E300_1;
struct Object_14299E4D0_1;
struct Object_14299E5F0;
struct Object_1429F0430;
struct Object_142A0C890;
struct Object_142A0DF10;
struct Object_142A0D410;
struct Object_142A0D410_1;
struct Object_142A0D410_2;
struct Object_142A0D410_3;
struct Object_142A0D410
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x117];
    int n128;                           // 0x128
    char _unk0x12C[0xC];
    unsigned char n138;                 // 0x138
};
struct Object_142A0D410_1
{
    void* _unk0x00[2];
};
struct Object_142A0D410_2
{
    int n00;                            // 0x00
};
struct Object_142A0D410_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001405D94D0(void*, int, float);   // 0x00000001405D94D0
int sub_00000001405D9C30(Object_1405D9C30*);   // 0x00000001405D9C30
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
float sub_0000000142995830();   // 0x0000000142995830
float sub_0000000142995890();   // 0x0000000142995890
void sub_0000000142995A10(float);   // 0x0000000142995A10
void sub_0000000142995F60(int, Object_142995F60*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996790(float, float);   // 0x0000000142996790
unsigned char sub_00000001429977C0(void*, int);   // 0x00000001429977C0
void sub_00000001429979B0();   // 0x00000001429979B0
void sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0
void sub_00000001429981A0(int);   // 0x00000001429981A0
bool sub_000000014299D4B0(Object_14299D4B0*, void*, float);   // 0x000000014299D4B0
bool sub_000000014299D540(void*, void*, void*);   // 0x000000014299D540
bool sub_000000014299E300(Object_14299E300_1*);   // 0x000000014299E300
void sub_000000014299E4D0(Object_14299E4D0_1*, int, float);   // 0x000000014299E4D0
void sub_000000014299E5F0(Object_14299E5F0*);   // 0x000000014299E5F0
void* sub_00000001429C6580(void*);   // 0x00000001429C6580
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001429F0430(Object_1429F0430*, int);   // 0x00000001429F0430
void sub_0000000142A0C890(Object_142A0C890*);   // 0x0000000142A0C890
bool sub_0000000142A0DF10(Object_142A0DF10*);   // 0x0000000142A0DF10
void* sub_0000000142A0F100(void*);   // 0x0000000142A0F100

// 0x0000000142A0D410
void sub_0000000142A0D410(Object_142A0D410* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000142991060(pArg2, pArg3, 0))
    {
        sub_0000000142994530();
        return;
    }
    if (sub_00000001429977C0((void*)"Options", 0))
    {
        sub_000000014294F280((void*)"Auto-scroll", (bool*)(&pArg1->n138));
        sub_00000001429979B0();
    }
    void* pLocal1;
    if (sub_000000014294EC40((void*)"Options", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
    {
        sub_0000000142997AB0((void*)"Options", 0);
    }
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal3;
    unsigned char nLocal2 = (unsigned char)sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f));
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal5;
    unsigned char nLocal4 = (unsigned char)sub_000000014294EC40((void*)"Copy", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f));
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal6 = &pArg1->n10;
    sub_000000014299D4B0((Object_14299D4B0*)pLocal6, (void*)"Filter", -100.0f);
    sub_000000014294DFB0();
    void* pLocal7;
    sub_00000001429946F0((void*)"scrolling", sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f), 0, 0x800);
    if (nLocal2)
    {
        sub_0000000142A0C890((Object_142A0C890*)pArg1);
    }
    if (nLocal4)
    {
        sub_00000001429981A0(-1);
    }
    Object_142A0D410_1 tLocal8;
    sub_0000000142995F60(13, (Object_142995F60*)sub_00000001403D4670((Object_1403D4670*)(&tLocal8), 0.0f, 0.0f));
    void* pLocal9 = sub_00000001429C6580(&pArg1->n00);
    void* pLocal10 = sub_0000000142A0F100(&pArg1->n00);
    if (sub_0000000142A0DF10((Object_142A0DF10*)(&pArg1->n10)))
    {
        int nLocal11 = 0;
        for (; nLocal11 < pArg1->n128; ++nLocal11)
        {
            void* pLocal12 = &pArg1->n128;
            void* pLocal13 = &((char*)pLocal9)[((Object_142A0D410_2*)sub_00000001429F0430((Object_1429F0430*)pLocal12, nLocal11))->n00];
            void* pLocal15;
            if (nLocal11 + 1 < pArg1->n128)
            {
                void* pLocal14 = &pArg1->n128;
                pLocal15 = (char*)pLocal9 + ((Object_142A0D410_2*)sub_00000001429F0430((Object_1429F0430*)pLocal14, nLocal11 + 1))->n00 + -1;
            }
            else
            {
                pLocal15 = pLocal10;
            }
            void* pLocal16 = pLocal15;
            void* pLocal17 = &pArg1->n10;
            if (sub_000000014299D540(pLocal17, pLocal13, pLocal16))
            {
                sub_000000014294E2A0(pLocal13, pLocal16);
            }
        }
    }
    else
    {
        Object_142A0D410_3 tLocal18;
        sub_00000001405D94D0(&tLocal18, -1, -1.0f);
        sub_000000014299E4D0((Object_14299E4D0_1*)(&tLocal18), pArg1->n128, -1.0f);
        while (sub_000000014299E300((Object_14299E300_1*)(&tLocal18)))
        {
            int nLocal19 = tLocal18.n00;
            for (; nLocal19 < tLocal18.n04; ++nLocal19)
            {
                void* pLocal20 = &pArg1->n128;
                void* pLocal21 = &((char*)pLocal9)[((Object_142A0D410_2*)sub_00000001429F0430((Object_1429F0430*)pLocal20, nLocal19))->n00];
                void* pLocal23;
                if (nLocal19 + 1 < pArg1->n128)
                {
                    void* pLocal22 = &pArg1->n128;
                    pLocal23 = (char*)pLocal9 + ((Object_142A0D410_2*)sub_00000001429F0430((Object_1429F0430*)pLocal22, nLocal19 + 1))->n00 + -1;
                }
                else
                {
                    pLocal23 = pLocal10;
                }
                void* pLocal24 = pLocal23;
                sub_000000014294E2A0(pLocal21, pLocal24);
            }
        }
        sub_000000014299E5F0((Object_14299E5F0*)(&tLocal18));
        sub_00000001405D9C30((Object_1405D9C30*)(&tLocal18));
    }
    sub_0000000142996030(1);
    if (pArg1->n138)
    {
        float fLocal25 = sub_0000000142995830();
        if (fLocal25 >= sub_0000000142995890())
        {
            sub_0000000142995A10(1.0f);
        }
    }
    sub_00000001429947C0();
    sub_0000000142994530();
}
