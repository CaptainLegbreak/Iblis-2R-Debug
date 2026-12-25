// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9FBA0;
struct Object_143F9FBA0_1;
struct Object_143F9FBA0_10;
struct Object_143F9FBA0_2;
struct Object_143F9FBA0_3;
struct Object_143F9FBA0_4;
struct Object_143F9FBA0_5;
struct Object_143F9FBA0_6;
struct Object_143F9FBA0_7;
struct Object_143F9FBA0_8;
struct Object_143F9FBA0_9;
struct Object_143FA3730_This;
struct Object_143FA3730_This
{
    void* sub_0000000143FA3730(void*);   // 0x0000000143FA3730
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_143F9FBA0_10
{
    void* _unk0x00[6];
};
struct Object_143F9FBA0_9
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_8
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_7
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_6
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_5
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_4
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_3
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_2
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_1
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0
{
    char _unk0x00[0x1E8];
};

bool sub_0000000143F9FA60(void*, void*, void*);   // 0x0000000143F9FA60
void sub_0000000143FA0210(void*, void*, void*);   // 0x0000000143FA0210
void* sub_0000000143FA06B0(void*, void*, void*);   // 0x0000000143FA06B0
void sub_0000000143FA2010(void*, void*, void*);   // 0x0000000143FA2010
void sub_0000000143FA3050(void*, void*);   // 0x0000000143FA3050
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0

// 0x0000000143F9FBA0
void sub_0000000143F9FBA0(Object_143F9FBA0* pArg1, Object_143F9FBA0* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_143F9FBA0* pLocal2 = pArg1;
        Object_143F9FBA0* pLocal3 = (Object_143F9FBA0*)((char*)pArg2 - 488);
        Object_143F9FBA0* pLocal4 = pLocal2;
        Object_143F9FBA0* pLocal5 = pLocal3;
        Object_143F9FBA0* pLocal6 = pLocal2;
        Object_143F9FBA0* pLocal7 = pLocal3;
        Object_143F9FBA0_1 tLocal8;
        Object_143F9FBA0_1* pLocal9 = &tLocal8;
        void* pLocal10 = sub_0000000143FA06B0(pArg1, pArg2, sub_0000000143FA3730(pLocal9, pArg4));
        sub_0000000143FA3050(pLocal10, pLocal3);
        for (;;)
        {
            Object_143F9FBA0_2 tLocal11;
            Object_143F9FBA0_2* pLocal12 = &tLocal11;
            if (sub_0000000143F9FA60(((Object_143FA3730_This*)pLocal12)->sub_0000000143FA3730(pArg4), pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            Object_143F9FBA0_3* pLocal13;
            do
            {
                --pLocal5;
                Object_143F9FBA0_3 tLocal14;
                pLocal13 = &tLocal14;
            } while (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal13, pArg4), pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143FA3050(pLocal4, pLocal5);
            Object_143F9FBA0_4 tLocal15;
            Object_143F9FBA0_4* pLocal16 = &tLocal15;
            Object_143F9FBA0_5 tLocal17;
            Object_143F9FBA0_5* pLocal18;
            if (!sub_0000000143F9FA60(sub_0000000143FA3730(pLocal16, pArg4), pLocal4, pLocal3) && !sub_0000000143F9FA60((pLocal18 = &tLocal17, sub_0000000143FA3730(pLocal18, pArg4)), pLocal3, pLocal4))
            {
                Object_143F9FBA0* pLocal19 = pLocal6;
                ++pLocal6;
                sub_0000000143FA3050(pLocal19, pLocal4);
            }
            Object_143F9FBA0_6 tLocal20;
            Object_143F9FBA0_6* pLocal21 = &tLocal20;
            Object_143F9FBA0_7 tLocal22;
            Object_143F9FBA0_7* pLocal23;
            if (!sub_0000000143F9FA60(sub_0000000143FA3730(pLocal21, pArg4), pLocal3, pLocal5) && !sub_0000000143F9FA60((pLocal23 = &tLocal22, sub_0000000143FA3730(pLocal23, pArg4)), pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143FA3050(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143FA3050(pLocal4, pLocal3);
        pLocal5 = (Object_143F9FBA0*)((char*)pLocal4 - 488);
        ++pLocal4;
        for (Object_143F9FBA0* pLocal24 = pLocal2; pLocal24 + 1 < pLocal6; ++pLocal24, --pLocal5)
        {
            sub_0000000143FA3050(pLocal24, pLocal5);
        }
        for (Object_143F9FBA0* pLocal25 = (Object_143F9FBA0*)((char*)pLocal3 - 488); pLocal25 > pLocal7; --pLocal25, ++pLocal4)
        {
            sub_0000000143FA3050(pLocal4, pLocal25);
        }
        nArg3 >>= 1;
        Object_143F9FBA0_8 tLocal26;
        Object_143F9FBA0_8* pLocal27 = &tLocal26;
        sub_0000000143F9FBA0(pLocal2, pLocal5 + 1, nArg3, sub_0000000143FA3730(pLocal27, pArg4));
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        Object_143F9FBA0_9 tLocal28;
        Object_143F9FBA0_9* pLocal29 = &tLocal28;
        sub_0000000143FA2010(pArg1, pArg2, sub_0000000143FA3730(pLocal29, pArg4));
    }
    else if (pArg2 > pArg1)
    {
        Object_143F9FBA0_10 tLocal30;
        Object_143F9FBA0_10* pLocal31 = &tLocal30;
        sub_0000000143FA0210(pArg1, pArg2, sub_0000000143FA3730(pLocal31, pArg4));
    }
    sub_0000000143FA41F0(pArg4);
}
