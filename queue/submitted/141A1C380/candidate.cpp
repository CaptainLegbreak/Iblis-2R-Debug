// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A1C380;
struct Object_141A1C380_1;
struct Object_141A1C380_10;
struct Object_141A1C380_11;
struct Object_141A1C380_12;
struct Object_141A1C380_13;
struct Object_141A1C380_14;
struct Object_141A1C380_15;
struct Object_141A1C380_16;
struct Object_141A1C380_17;
struct Object_141A1C380_18;
struct Object_141A1C380_19;
struct Object_141A1C380_2;
struct Object_141A1C380_20;
struct Object_141A1C380_21;
struct Object_141A1C380_22;
struct Object_141A1C380_23;
struct Object_141A1C380_24;
struct Object_141A1C380_3;
struct Object_141A1C380_4;
struct Object_141A1C380_5;
struct Object_141A1C380_6;
struct Object_141A1C380_7;
struct Object_141A1C380_8;
struct Object_141A1C380_9;
struct Object_141A34810;
struct Object_141A1C380_24
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_141A1C380_23
{
    char _unk0x00[0x60];
    long long n60;                          // 0x60
};
struct Object_141A1C380_22
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_141A1C380_21
{
    char _unk0x00[0x58];
    long long n58;                          // 0x58
};
struct Object_141A1C380_20
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};
struct Object_141A1C380_19
{
    char _unk0x00[0x50];
    long long n50;                          // 0x50
};
struct Object_141A1C380_18
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_141A1C380_17
{
    char _unk0x00[0x48];
    long long n48;                          // 0x48
};
struct Object_141A1C380_16
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_141A1C380_15
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
};
struct Object_141A1C380_14
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_141A1C380_13
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_141A1C380_12
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_141A1C380_11
{
    char _unk0x00[0x30];
    long long n30;                          // 0x30
};
struct Object_141A1C380_10
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_141A1C380_9
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
};
struct Object_141A1C380_8
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_141A1C380_7
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
};
struct Object_141A1C380_6
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_141A1C380_5
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
};
struct Object_141A1C380_4
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_141A1C380_3
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_141A1C380_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_141A1C380_1
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};
struct Object_141A1C380
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
bool sub_0000000141A1BD90(void*, void*, void*, void*);   // 0x0000000141A1BD90
void* sub_0000000141A34350(void*, void*);   // 0x0000000141A34350
void* sub_0000000141A34810(Object_141A34810*);   // 0x0000000141A34810
void sub_0000000141A34A80(void*);   // 0x0000000141A34A80
void* sub_0000000141A34E40(void*);   // 0x0000000141A34E40
void* sub_0000000141A35B30(void*);   // 0x0000000141A35B30
void* sub_0000000141A35BD0(void*);   // 0x0000000141A35BD0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141A1C380
bool sub_0000000141A1C380(Object_141A15FD0* pArg1, long long nArg2, long long nArg3, void** pArg4)
{
    if (!pArg1 || *pArg4)
        return false;
    Object_141A34810* pLocal1 = (Object_141A34810*)operator new(112);
    void* pLocal2;
    sub_0000000141A34350(&pLocal2, pLocal1 ? sub_0000000141A34810(pLocal1) : nullptr);
    if (!sub_0000000141A35B30(&pLocal2))
    {
        bool bLocal3 = false;
        sub_0000000141A34A80(&pLocal2);
        return bLocal3;
    }
    long long nLocal4 = nArg2 + nArg3;
    long long nLocal5 = nArg2;
    while (nLocal5 < nLocal4)
    {
        void* pLocal6 = nullptr;
        long long nLocal7 = 0;
        int nLocal8 = sub_0000000141A164F0(pArg1, &nLocal5, nLocal4, (long long*)(&pLocal6), &nLocal7);
        if (nLocal8 < 0)
        {
            bool bLocal9 = false;
            sub_0000000141A34A80(&pLocal2);
            return bLocal9;
        }
        if (pLocal6 == (void*)0x55B1)
        {
            void* pLocal10 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            *(void**)sub_0000000141A34E40(&pLocal2) = pLocal10;
            if (*(long long*)sub_0000000141A34E40(&pLocal2) < 0)
            {
                bool bLocal11 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal11;
            }
        }
        else if (pLocal6 == (void*)0x55B2)
        {
            void* pLocal12 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380*)sub_0000000141A34E40(&pLocal2))->p08 = pLocal12;
            if (((Object_141A1C380_1*)sub_0000000141A34E40(&pLocal2))->n08 < 0)
            {
                bool bLocal13 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal13;
            }
        }
        else if (pLocal6 == (void*)0x55B3)
        {
            void* pLocal14 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_2*)sub_0000000141A34E40(&pLocal2))->p10 = pLocal14;
            if (((Object_141A1C380_3*)sub_0000000141A34E40(&pLocal2))->n10 < 0)
            {
                bool bLocal15 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal15;
            }
        }
        else if (pLocal6 == (void*)0x55B4)
        {
            void* pLocal16 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_4*)sub_0000000141A34E40(&pLocal2))->p18 = pLocal16;
            if (((Object_141A1C380_5*)sub_0000000141A34E40(&pLocal2))->n18 < 0)
            {
                bool bLocal17 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal17;
            }
        }
        else if (pLocal6 == (void*)0x55B5)
        {
            void* pLocal18 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_6*)sub_0000000141A34E40(&pLocal2))->p20 = pLocal18;
            if (((Object_141A1C380_7*)sub_0000000141A34E40(&pLocal2))->n20 < 0)
            {
                bool bLocal19 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal19;
            }
        }
        else if (pLocal6 == (void*)0x55B6)
        {
            void* pLocal20 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_8*)sub_0000000141A34E40(&pLocal2))->p28 = pLocal20;
            if (((Object_141A1C380_9*)sub_0000000141A34E40(&pLocal2))->n28 < 0)
            {
                bool bLocal21 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal21;
            }
        }
        else if (pLocal6 == (void*)0x55B7)
        {
            void* pLocal22 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_10*)sub_0000000141A34E40(&pLocal2))->p30 = pLocal22;
            if (((Object_141A1C380_11*)sub_0000000141A34E40(&pLocal2))->n30 < 0)
            {
                bool bLocal23 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal23;
            }
        }
        else if (pLocal6 == (void*)0x55B8)
        {
            void* pLocal24 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_12*)sub_0000000141A34E40(&pLocal2))->p38 = pLocal24;
            if (((Object_141A1C380_13*)sub_0000000141A34E40(&pLocal2))->n38 < 0)
            {
                bool bLocal25 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal25;
            }
        }
        else if (pLocal6 == (void*)0x55B9)
        {
            void* pLocal26 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_14*)sub_0000000141A34E40(&pLocal2))->p40 = pLocal26;
            if (((Object_141A1C380_15*)sub_0000000141A34E40(&pLocal2))->n40 < 0)
            {
                bool bLocal27 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal27;
            }
        }
        else if (pLocal6 == (void*)0x55BA)
        {
            void* pLocal28 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_16*)sub_0000000141A34E40(&pLocal2))->p48 = pLocal28;
            if (((Object_141A1C380_17*)sub_0000000141A34E40(&pLocal2))->n48 < 0)
            {
                bool bLocal29 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal29;
            }
        }
        else if (pLocal6 == (void*)0x55BB)
        {
            void* pLocal30 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_18*)sub_0000000141A34E40(&pLocal2))->p50 = pLocal30;
            if (((Object_141A1C380_19*)sub_0000000141A34E40(&pLocal2))->n50 < 0)
            {
                bool bLocal31 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal31;
            }
        }
        else if (pLocal6 == (void*)0x55BC)
        {
            void* pLocal32 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_20*)sub_0000000141A34E40(&pLocal2))->p58 = pLocal32;
            if (((Object_141A1C380_21*)sub_0000000141A34E40(&pLocal2))->n58 < 0)
            {
                bool bLocal33 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal33;
            }
        }
        else if (pLocal6 == (void*)0x55BD)
        {
            void* pLocal34 = sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            ((Object_141A1C380_22*)sub_0000000141A34E40(&pLocal2))->p60 = pLocal34;
            if (((Object_141A1C380_23*)sub_0000000141A34E40(&pLocal2))->n60 < 0)
            {
                bool bLocal35 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal35;
            }
        }
        else if (pLocal6 == (void*)0x55D0)
        {
            long long nLocal36;
            long long nLocal37;
            void* pLocal38;
            if (!(pLocal38 = &((Object_141A1C380_24*)sub_0000000141A34E40(&pLocal2))->n68, (nLocal37 = nLocal7, (nLocal36 = nLocal5, sub_0000000141A1BD90(pArg1, (void*)nLocal36, (void*)nLocal37, pLocal38)))))
            {
                bool bLocal39 = false;
                sub_0000000141A34A80(&pLocal2);
                return bLocal39;
            }
        }
        else
        {
            bool bLocal40 = false;
            sub_0000000141A34A80(&pLocal2);
            return bLocal40;
        }
        nLocal5 += nLocal7;
        if (nLocal5 > nLocal4)
        {
            bool bLocal41 = false;
            sub_0000000141A34A80(&pLocal2);
            return bLocal41;
        }
    }
    *pArg4 = sub_0000000141A35BD0(&pLocal2);
    bool bLocal42 = true;
    sub_0000000141A34A80(&pLocal2);
    return bLocal42;
}
