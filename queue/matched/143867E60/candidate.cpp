// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_143921AB0;
struct Object_143921B00;
struct Object_143867E60;
struct Object_143867E60_1;
struct Object_143867E60_2;
struct Object_143867E60_3;
struct Object_143867E60_4;
struct Object_143867E60_5;
struct Object_143867E60_6;
struct Object_143867E60
{
    void* _unk0x00[3];
    unsigned short _unk0x18;
};
struct Object_143867E60_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3F];
    unsigned char n88;                  // 0x88
};
struct Object_143867E60_2
{
    char _unk0x00[0x28];
};
struct Object_143867E60_3
{
    long long _unk0x00[5];
};
struct Object_143867E60_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143867E60_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143867E60_6
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
};

void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void* sub_0000000140885F60(void*);   // 0x0000000140885F60
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_0000000140886D90(void*);   // 0x0000000140886D90
void* sub_0000000140887470(void*, void*);   // 0x0000000140887470
void sub_000000014088BEE0(void*, void*);   // 0x000000014088BEE0
void* sub_00000001419B5740(void*, void*);   // 0x00000001419B5740
void* sub_0000000143919860(void*, void*);   // 0x0000000143919860
void* sub_0000000143919A60(void*, void*);   // 0x0000000143919A60
void sub_00000001439208E0(void*);   // 0x00000001439208E0
void* sub_0000000143920E10(void*, unsigned char, void*);   // 0x0000000143920E10
bool sub_0000000143920E90(void*, void*, int);   // 0x0000000143920E90
void sub_00000001439217F0(void*, void*);   // 0x00000001439217F0
void* sub_0000000143921AB0(Object_143921AB0*);   // 0x0000000143921AB0
void* sub_0000000143921B00(Object_143921B00*);   // 0x0000000143921B00
void* sub_0000000143921CC0(void*, void*, void*, void*);   // 0x0000000143921CC0

// 0x0000000143867E60
void sub_0000000143867E60(Object_143867E60_1* pArg1, void* pArg2)
{
    sub_00000001439208E0(pArg2);
    Object_143867E60 tLocal1;
    sub_0000000140885F60(&tLocal1);
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < sub_0000000143921AB0((Object_143921AB0*)(&pArg1->n48)); ++nLocal2)
    {
        Object_143867E60_2 tLocal3;
        sub_00000001408859B0(&tLocal3, sub_0000000143919860(&pArg1->n48, (void*)nLocal2));
        Object_143867E60_4* pLocal4 = (Object_143867E60_4*)sub_0000000143920E10(&tLocal3, 46, (void*)0xFFFFFFFFFFFFFFFFULL);
        if (pLocal4 != (void*)-1)
        {
            Object_143867E60_3 tLocal5;
            sub_00000001419B5740(&tLocal3, sub_0000000143921CC0(&tLocal3, &tLocal5, &pLocal4->n01, (void*)0xFFFFFFFFFFFFFFFFULL));
            sub_0000000140886B70((Object_140886B70*)(&tLocal5));
        }
        sub_000000014088BEE0(&tLocal1, &tLocal3);
        sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    }
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < sub_0000000143921B00((Object_143921B00*)(&pArg1->n88)); ++nLocal6)
    {
        unsigned long long nLocal7 = 0;
        for (; (void*)nLocal7 < sub_0000000143921AB0((Object_143921AB0*)(&pArg1->n48)); ++nLocal7)
        {
            Object_143867E60_6* pLocal8 = (Object_143867E60_6*)sub_0000000143919860(&pArg1->n48, (void*)nLocal7);
            if (sub_0000000143920E90(sub_0000000143919A60(&pArg1->n88, (void*)nLocal6), &((Object_143867E60_5*)sub_0000000140887470(&tLocal1, (void*)nLocal7))->n00, pLocal8->n34))
            {
                sub_00000001439217F0(pArg2, sub_0000000143919A60(&pArg1->n88, (void*)nLocal6));
                break;
            }
        }
    }
    sub_0000000140886D90(&tLocal1);
}
