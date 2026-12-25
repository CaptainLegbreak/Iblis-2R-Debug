// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2ItemsTxt;
struct Object_143F9C3F0;
struct Object_143F9C3F0_1;
struct Object_143F9C3F0_10;
struct Object_143F9C3F0_11;
struct Object_143F9C3F0_12;
struct Object_143F9C3F0_13;
struct Object_143F9C3F0_14;
struct Object_143F9C3F0_15;
struct Object_143F9C3F0_2;
struct Object_143F9C3F0_3;
struct Object_143F9C3F0_4;
struct Object_143F9C3F0_5;
struct Object_143F9C3F0_6;
struct Object_143F9C3F0_7;
struct Object_143F9C3F0_8;
struct Object_143F9C3F0_9;
struct Object_143F9CD40;
struct Object_143F9D560_1;
struct Object_143F9DD40;
struct Object_143FA4CF0;
struct Object_143FA94A0_1;
struct Object_143FA98D0_1;
struct Object_143FAA8D0;
struct Object_143FAAA40_1;
struct Object_143F9C3F0_15
{
    char _unk0x00[0x1E8];
};
struct Object_143F9C3F0_14
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143F9C3F0_13
{
    void* _unk0x00[1];
};
struct Object_143F9C3F0_12
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1B3];
};
struct Object_143F9C3F0_11
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143F9C3F0_10
{
    void* _unk0x00[1];
};
struct Object_143F9C3F0_9
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_143F9C3F0_8
{
    char _unk0x00[0x4];
};
struct Object_143F9C3F0_7
{
    char _unk0x00[0x78];
    Object_143F9C3F0_8 t78;                 // 0x78
};
struct Object_143F9C3F0_6
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143F9C3F0_5
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_143F9C3F0_4
{
    void* _unk0x00[2];
};
struct Object_143F9C3F0_3
{
    char _unk0x00[0x10];
};
struct Object_143F9C3F0_2
{
    char _unk0x00[0x1E1];
    unsigned char n1E1;                     // 0x1E1
};
struct Object_143F9C3F0_1
{
    void* _unk0x00[5];
};
struct Object_143F9C3F0
{
    void* _unk0x00[5];
};
struct Object_143FAA8D0
{
    void* _unk0x00[3];
};
struct Object_143FA98D0_1
{
    void* _unk0x00[3];
};
struct Object_143FA4CF0
{
    char _unk0x00[0x1F0];
};
struct Object_143F9DD40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    short n84;                              // 0x84
    short n86;                              // 0x86
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern char g_0000000149E92B28[];   // 0x0000000149E92B28
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
int sub_0000000140A41AB0(void*);   // 0x0000000140A41AB0
void* sub_0000000140B33A30(void*);   // 0x0000000140B33A30
bool sub_0000000140B33A70(void*);   // 0x0000000140B33A70
void* sub_0000000143EECB40(void*);   // 0x0000000143EECB40
void sub_0000000143EED2F0(void*);   // 0x0000000143EED2F0
void sub_0000000143F9CB50(void*, void*, void*, void*);   // 0x0000000143F9CB50
void* sub_0000000143F9CD40(Object_143F9DD40*, void*, Object_143F9CD40*, int);   // 0x0000000143F9CD40
bool sub_0000000143F9CEE0(void*, int);   // 0x0000000143F9CEE0
bool sub_0000000143F9D410(void*, void*);   // 0x0000000143F9D410
void sub_0000000143F9D560(Object_143F9D560_1*, Object_143FA98D0_1*);   // 0x0000000143F9D560
void* sub_0000000143FA2A30(void*);   // 0x0000000143FA2A30
void* sub_0000000143FA2E10(void*, void*);   // 0x0000000143FA2E10
void* sub_0000000143FA2E90(void*);   // 0x0000000143FA2E90
void* sub_0000000143FA2ED0(void*);   // 0x0000000143FA2ED0
void* sub_0000000143FA2EE0(void*);   // 0x0000000143FA2EE0
void* sub_0000000143FA3780(void*);   // 0x0000000143FA3780
void* sub_0000000143FA37B0(void*);   // 0x0000000143FA37B0
void* sub_0000000143FA37F0(void*);   // 0x0000000143FA37F0
void* sub_0000000143FA3AE0(void*, void*);   // 0x0000000143FA3AE0
void sub_0000000143FA4220(void*);   // 0x0000000143FA4220
void sub_0000000143FA4240(void*);   // 0x0000000143FA4240
void sub_0000000143FA4260(void*);   // 0x0000000143FA4260
void* sub_0000000143FA43A0(void*, void*);   // 0x0000000143FA43A0
bool sub_0000000143FA4900(void*, void*);   // 0x0000000143FA4900
void* sub_0000000143FA4950(void*, void*);   // 0x0000000143FA4950
void* sub_0000000143FA4A40(void*, void*);   // 0x0000000143FA4A40
void* sub_0000000143FA4C80(void*, void*);   // 0x0000000143FA4C80
bool sub_0000000143FA4CF0(Object_143FA4CF0*);   // 0x0000000143FA4CF0
void* sub_0000000143FA4D10(void*);   // 0x0000000143FA4D10
void* sub_0000000143FA4D80(void*);   // 0x0000000143FA4D80
void* sub_0000000143FA4DD0(void*);   // 0x0000000143FA4DD0
void* sub_0000000143FA94A0(Object_143FA94A0_1*);   // 0x0000000143FA94A0
void* sub_0000000143FA9530(void*);   // 0x0000000143FA9530
void sub_0000000143FA9690(void*);   // 0x0000000143FA9690
void* sub_0000000143FA9820(void*, void*);   // 0x0000000143FA9820
void* sub_0000000143FA98D0(Object_143FA98D0_1*);   // 0x0000000143FA98D0
void* sub_0000000143FA9D20(void*, void*, void*);   // 0x0000000143FA9D20
void sub_0000000143FAA8D0(Object_143FAA8D0*, void*);   // 0x0000000143FAA8D0
void sub_0000000143FAAA40(Object_143FAAA40_1*, void*);   // 0x0000000143FAAA40
void sub_0000000143FAAC40(void*, void*);   // 0x0000000143FAAC40
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000143FAAF60(void*);   // 0x0000000143FAAF60
void* sub_0000000143FAB0E0(void*);   // 0x0000000143FAB0E0

// 0x0000000143F9C3F0
void sub_0000000143F9C3F0(Object_143F9DD40* pArg1)
{
    sub_0000000143FA9690(&pArg1->n00);
    Object_143F9DD40* pLocal1 = pArg1;
    sub_0000000143FAAC40(pLocal1, sub_0000000143FAB0E0(g_0000000149E92B28));
    Object_143FAA8D0 tLocal2;
    sub_0000000143EECB40(&tLocal2);
    Object_143F9C3F0 tLocal3;
    sub_0000000143FA37F0(&tLocal3);
    Object_143F9C3F0_1 tLocal4;
    sub_0000000143FA37B0(&tLocal4);
    pArg1->n84 = 0;
    pArg1->n86 = 0;
    unsigned char nLocal5 = 0;
    int nLocal6 = -1;
    for (int nLocal7 = 0; (unsigned long long)(long long)nLocal7 < (unsigned long long)sub_0000000143FAB0E0(g_0000000149E92B28); ++nLocal7)
    {
        if (sub_0000000140B33A70(sub_0000000143FA4C80(g_0000000149E92B28, (void*)(long long)nLocal7)))
        {
            Object_143FA4CF0 tLocal8;
            sub_0000000143F9CB50(pArg1, &tLocal8, *(void**)sub_0000000143FA2A30(sub_0000000143FA4C80(g_0000000149E92B28, (void*)(long long)nLocal7)), &nLocal6);
            if (sub_0000000143FA4CF0(&tLocal8))
            {
                nLocal5 = 0;
                int nLocal9 = nLocal6;
                *(int*)sub_0000000143FA4950(&tLocal4, &nLocal9) = 0;
                if (((Object_143F9C3F0_2*)sub_0000000143FA4D10(&tLocal8))->n1E1)
                {
                    Object_143F9C3F0_3 tLocal10;
                    Object_143F9C3F0_4 tLocal11;
                    tLocal11 = *(Object_143F9C3F0_4*)sub_0000000143FA3780(&tLocal10);
                    int nLocal12 = nLocal6;
                    Object_143F9C3F0_4 tLocal13;
                    tLocal13 = tLocal11;
                    sub_0000000143FA43A0(sub_0000000143FA4A40(&tLocal3, &nLocal12), &tLocal13);
                }
                sub_0000000143FAA8D0(&tLocal2, sub_0000000143FA2E90(sub_0000000143FA4DD0(&tLocal8)));
            }
            else
                nLocal5 = 1;
            sub_0000000143FA4260(&tLocal8);
        }
        else
        {
            ++pArg1->n86;
            int nLocal14 = nLocal6;
            Object_143F9CD40* pLocal15 = *(Object_143F9CD40**)sub_0000000140B33A30(sub_0000000143FA4C80(g_0000000149E92B28, (void*)(long long)nLocal7));
            Object_143FA4CF0 tLocal16;
            sub_0000000143F9CD40(pArg1, &tLocal16, pLocal15, nLocal14);
            if (sub_0000000143FA4CF0(&tLocal16))
            {
                if (((Object_143F9C3F0_5*)sub_0000000143FA4D10(&tLocal16))->n1E0)
                    ++pArg1->n84;
                if (nLocal5)
                {
                    sub_0000000143FA4260(&tLocal16);
                    continue;
                }
                unsigned char nLocal17 = GetGlobalInitParams()->n9CF;
                int nLocal18 = sub_000000014095E120(nLocal17, (*(Object_143F9C3F0_6**)sub_0000000140B33A30(sub_0000000143FA4C80(g_0000000149E92B28, (void*)(long long)nLocal7)))->n28);
                D2ItemsTxt* pLocal19 = DATATBLS_GetItemsTxtRecord(nLocal17, nLocal18);
                if (sub_0000000143F9D410(pArg1, sub_0000000143FA4DD0(&tLocal16)) || pLocal19 && sub_0000000143F9CEE0(pArg1, sub_0000000140A41AB0(pLocal19)))
                {
                    sub_0000000143FA4260(&tLocal16);
                    continue;
                }
                int nLocal20 = nLocal6;
                int* pLocal21 = (int*)sub_0000000143FA4950(&tLocal4, &nLocal20);
                ++*pLocal21;
                Object_143F9C3F0_7* pLocal22 = (Object_143F9C3F0_7*)sub_0000000143FA94A0((Object_143FA94A0_1*)(&tLocal2));
                pLocal22->t78 = *(Object_143F9C3F0_8*)sub_0000000143FA2E10(&pLocal22->t78, &((Object_143F9C3F0_9*)sub_0000000143FA4D10(&tLocal16))->n78);
                int nLocal23 = nLocal6;
                void* pLocal24;
                sub_0000000143FA9D20(&tLocal3, &pLocal24, &nLocal23);
                Object_143F9C3F0_10 tLocal25;
                if (sub_0000000143FA4900(&pLocal24, sub_0000000143FA9820(&tLocal3, &tLocal25)))
                {
                    Object_143FAA8D0* pLocal26 = (Object_143FAA8D0*)(&((Object_143F9C3F0_11*)sub_0000000143FA4D80(&pLocal24))->n08);
                    void* pLocal27 = sub_0000000143FA2E90(sub_0000000143FA4DD0(&tLocal16));
                    sub_0000000143FAA8D0(pLocal26, pLocal27);
                }
            }
            sub_0000000143FA4260(&tLocal16);
        }
    }
    sub_0000000143F9D560((Object_143F9D560_1*)pArg1, (Object_143FA98D0_1*)(&tLocal2));
    Object_143FAA8D0* pLocal28 = &tLocal2;
    Object_143F9C3F0_12* pLocal29 = (Object_143F9C3F0_12*)sub_0000000143FA9530(pLocal28);
    for (Object_143F9C3F0_12* pLocal30 = (Object_143F9C3F0_12*)sub_0000000143FA98D0((Object_143FA98D0_1*)pLocal28); pLocal29 != pLocal30; ++pLocal29)
    {
        Object_143F9C3F0_12* pLocal31 = pLocal29;
        unsigned char nLocal32 = pLocal31->n34;
        int nLocal33 = nLocal32;
        if (*(int*)sub_0000000143FA4950(&tLocal4, &nLocal33) == 0)
            continue;
        Object_143F9DD40* pLocal34 = pArg1;
        sub_0000000143FAAA40((Object_143FAAA40_1*)pLocal34, sub_0000000143FA2EE0(pLocal31));
        int nLocal35 = nLocal32;
        void* pLocal36;
        sub_0000000143FA9D20(&tLocal3, &pLocal36, &nLocal35);
        Object_143F9C3F0_13 tLocal37;
        if (sub_0000000143FA4900(&pLocal36, sub_0000000143FA9820(&tLocal3, &tLocal37)))
        {
            Object_143FA98D0_1 tLocal38;
            sub_0000000143FA3AE0(&tLocal38, sub_0000000143FA2ED0(&((Object_143F9C3F0_14*)sub_0000000143FA4D80(&pLocal36))->n08));
            sub_0000000143F9D560((Object_143F9D560_1*)pArg1, &tLocal38);
            Object_143FA98D0_1* pLocal39 = &tLocal38;
            Object_143F9C3F0_15* pLocal40 = (Object_143F9C3F0_15*)sub_0000000143FA9530(pLocal39);
            for (Object_143F9C3F0_15* pLocal41 = (Object_143F9C3F0_15*)sub_0000000143FA98D0(pLocal39); pLocal40 != pLocal41; ++pLocal40)
            {
                Object_143F9C3F0_15* pLocal42 = pLocal40;
                Object_143F9DD40* pLocal43 = pArg1;
                sub_0000000143FAAA40((Object_143FAAA40_1*)pLocal43, sub_0000000143FA2EE0(pLocal42));
            }
            sub_0000000143EED2F0(&tLocal38);
        }
    }
    sub_0000000143FAAF60(&pArg1->n00);
    sub_0000000143FA4220(&tLocal4);
    sub_0000000143FA4240(&tLocal3);
    sub_0000000143EED2F0(&tLocal2);
}
