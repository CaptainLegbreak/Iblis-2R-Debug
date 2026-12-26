// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct First_1434893F0 { unsigned char n00; };
struct Object_1433DDCB0;
struct Object_1433DE010;
struct Object_143427990;
struct Object_143439D90;
struct Object_14343B4D0;
struct Object_14343B7C0;
struct Object_14343BAB0;
struct Object_14343BE90;
struct Object_1434893F0;
struct Object_1434893F0_1;
struct Object_1434893F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    char n8C;                           // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                  // 0x90
};
struct Object_1434893F0_1
{
    long long _unk0x00[1];
};
struct Interface_1434893F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(void*);
};

void* sub_00000001433DDCB0(Object_1433DDCB0*);   // 0x00000001433DDCB0
int Length(Object_1433DE010*);   // 0x00000001433DE010
int size(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
void* sub_0000000143439F10(Object_143439D90*, int, int);   // 0x0000000143439F10
void sub_000000014343AB60(void*);   // 0x000000014343AB60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_000000014343B4D0(Object_14343B4D0*, void*, int, int);   // 0x000000014343B4D0
int sub_000000014343B7C0(Object_14343B7C0*, void*, int, int);   // 0x000000014343B7C0
int sub_000000014343BAB0(Object_14343BAB0*, void*, int, int);   // 0x000000014343BAB0
int sub_000000014343BE90(Object_14343BE90*, void*, int, int);   // 0x000000014343BE90
int sub_000000014348C6D0(void*, int);   // 0x000000014348C6D0
int sub_000000014348C740(void*, int, void*, int);   // 0x000000014348C740
bool makeSpanLengthByte(int);   // 0x000000014348C7C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

struct UnicodeSetStringSpan
{
    UnicodeSetStringSpan(void* pArg2, void* pArg3, int nArg4);
    void addToSpanNotSet(int c);   // 0x000000014348BEE0
};
// 0x00000001434893F0
UnicodeSetStringSpan::UnicodeSetStringSpan(void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = ((Object_1434893F0*)this);
    sub_0000000143439F10((Object_143439D90*)pLocal1, 0, 0x10FFFF);
    ((Object_1434893F0*)this)->p58 = 0;
    ((Object_1434893F0*)this)->p60 = pArg3;
    ((Object_1434893F0*)this)->p68 = 0;
    ((Object_1434893F0*)this)->p70 = 0;
    ((Object_1434893F0*)this)->p78 = 0;
    ((Object_1434893F0*)this)->n80 = 0;
    ((Object_1434893F0*)this)->n84 = 0;
    ((Object_1434893F0*)this)->n88 = 0;
    ((Object_1434893F0*)this)->n8C = nArg4 == 63 ? true : false;
    ((Interface_1434893F0*)(&((Object_1434893F0*)this)->n00))->vf15(pArg2);
    if (nArg4 & 1)
    {
        *(void**)&((Object_1434893F0*)this)->p58 = &((First_1434893F0*)((Object_1434893F0*)this))->n00;
    }
    int nLocal2 = size(((Object_1434893F0*)this)->p60);
    char nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal10;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        void* pLocal5 = ((Object_1434893F0*)this)->p60;
        void* pLocal6 = sub_0000000143427990((Object_143427990*)pLocal5, nLocal4);
        void* pLocal7 = sub_00000001433DDCB0((Object_1433DDCB0*)pLocal6);
        int nLocal8 = Length((Object_1433DE010*)pLocal6);
        void* pLocal9 = ((Object_1434893F0*)this);
        nLocal10 = sub_000000014343B4D0((Object_14343B4D0*)pLocal9, pLocal7, nLocal8, 1);
        char nLocal11;
        if (nLocal10 < nLocal8)
        {
            nLocal11 = 1;
            nLocal3 = nLocal11;
        }
        else
        {
            nLocal11 = 0;
        }
        if (nArg4 & 8 && nLocal8 > ((Object_1434893F0*)this)->n84)
        {
            ((Object_1434893F0*)this)->n84 = nLocal8;
        }
        if (nArg4 & 4 && (nLocal11 || nArg4 & 2))
        {
            int nLocal12 = sub_000000014348C6D0(pLocal7, nLocal8);
            ((Object_1434893F0*)this)->n80 += nLocal12;
            if (nLocal12 > ((Object_1434893F0*)this)->n88)
            {
                ((Object_1434893F0*)this)->n88 = nLocal12;
            }
        }
    }
    if (!nLocal3)
    {
        ((Object_1434893F0*)this)->n88 = 0;
        ((Object_1434893F0*)this)->n84 = 0;
    }
    else
    {
        if (((Object_1434893F0*)this)->n8C)
        {
            sub_000000014343AB60(&((Object_1434893F0*)this)->n00);
        }
        int nLocal13;
        if (((Object_1434893F0*)this)->n8C)
        {
            nLocal13 = ((Object_1434893F0*)this)->n80 + nLocal2 * 8;
        }
        else
        {
            nLocal13 = nLocal2;
            if (nArg4 & 4)
            {
                nLocal13 += ((Object_1434893F0*)this)->n80 + nLocal2 * 4;
            }
        }
        if (nLocal13 <= 128)
        {
            ((Object_1434893F0*)this)->p68 = &((Object_1434893F0*)this)->n90;
        }
        else
        {
            ((Object_1434893F0*)this)->p68 = sub_000000014533DA20((void*)(long long)nLocal13);
            if (!((Object_1434893F0*)this)->p68)
            {
                ((Object_1434893F0*)this)->n88 = 0;
                ((Object_1434893F0*)this)->n84 = 0;
                return;
            }
        }
        void* pLocal14;
        void* pLocal15;
        void* pLocal16;
        if (((Object_1434893F0*)this)->n8C)
        {
            ((Object_1434893F0*)this)->p70 = (int*)((Object_1434893F0*)this)->p68 + nLocal2;
            pLocal14 = (char*)((Object_1434893F0*)this)->p70 + nLocal2;
            pLocal15 = &((char*)pLocal14)[nLocal2];
            pLocal16 = &((char*)pLocal15)[nLocal2];
            ((Object_1434893F0*)this)->p78 = &((char*)pLocal16)[nLocal2];
        }
        else
        {
            if (nArg4 & 4)
            {
                ((Object_1434893F0*)this)->p70 = (int*)((Object_1434893F0*)this)->p68 + nLocal2;
                ((Object_1434893F0*)this)->p78 = (char*)((Object_1434893F0*)this)->p70 + nLocal2;
            }
            else
            {
                ((Object_1434893F0*)this)->p70 = ((Object_1434893F0*)this)->p68;
            }
            pLocal16 = ((Object_1434893F0*)this)->p70;
            pLocal15 = pLocal16;
            pLocal14 = pLocal15;
        }
        int nLocal17 = 0;
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            void* pLocal18 = ((Object_1434893F0*)this)->p60;
            void* pLocal19 = sub_0000000143427990((Object_143427990*)pLocal18, nLocal4);
            void* pLocal20 = sub_00000001433DDCB0((Object_1433DDCB0*)pLocal19);
            int nLocal21 = Length((Object_1433DE010*)pLocal19);
            void* pLocal22 = ((Object_1434893F0*)this);
            nLocal10 = sub_000000014343B4D0((Object_14343B4D0*)pLocal22, pLocal20, nLocal21, 1);
            if (nLocal10 < nLocal21)
            {
                if (nArg4 & 8)
                {
                    if (nArg4 & 2)
                    {
                        if (nArg4 & 32)
                        {
                            unsigned char nLocal23 = (unsigned char)makeSpanLengthByte(nLocal10);
                            ((unsigned char*)((Object_1434893F0*)this)->p70)[nLocal4] = nLocal23;
                        }
                        if (nArg4 & 16)
                        {
                            void* pLocal24 = ((Object_1434893F0*)this);
                            nLocal10 = nLocal21 - sub_000000014343B7C0((Object_14343B7C0*)pLocal24, pLocal20, nLocal21, 1);
                            ((unsigned char*)pLocal14)[nLocal4] = (unsigned char)makeSpanLengthByte(nLocal10);
                        }
                    }
                    else
                    {
                        ((unsigned char*)pLocal14)[nLocal4] = 0;
                        ((unsigned char*)((Object_1434893F0*)this)->p70)[nLocal4] = 0;
                    }
                }
                if (nArg4 & 4)
                {
                    void* pLocal25 = (char*)((Object_1434893F0*)this)->p78 + nLocal17;
                    int nLocal26 = sub_000000014348C740(pLocal20, nLocal21, pLocal25, ((Object_1434893F0*)this)->n80 - nLocal17);
                    ((int*)((Object_1434893F0*)this)->p68)[nLocal4] = nLocal26;
                    nLocal17 += nLocal26;
                    if (!nLocal26)
                    {
                        ((unsigned char*)pLocal16)[nLocal4] = 255;
                        ((unsigned char*)pLocal15)[nLocal4] = 255;
                    }
                    else
                    {
                        if (nArg4 & 2)
                        {
                            if (nArg4 & 32)
                            {
                                void* pLocal27 = ((Object_1434893F0*)this);
                                nLocal10 = sub_000000014343BAB0((Object_14343BAB0*)pLocal27, pLocal25, nLocal26, 1);
                                ((unsigned char*)pLocal15)[nLocal4] = (unsigned char)makeSpanLengthByte(nLocal10);
                            }
                            if (nArg4 & 16)
                            {
                                void* pLocal28 = ((Object_1434893F0*)this);
                                nLocal10 = nLocal26 - sub_000000014343BE90((Object_14343BE90*)pLocal28, pLocal25, nLocal26, 1);
                                ((unsigned char*)pLocal16)[nLocal4] = (unsigned char)makeSpanLengthByte(nLocal10);
                            }
                        }
                        else
                        {
                            ((unsigned char*)pLocal16)[nLocal4] = 0;
                            ((unsigned char*)pLocal15)[nLocal4] = 0;
                        }
                    }
                }
                if (nArg4 & 1)
                {
                    int nLocal31;
                    if (nArg4 & 32)
                    {
                        int nLocal29 = 0;
                        int nLocal30 = ((unsigned short*)pLocal20)[nLocal29];
                        ++nLocal29;
                        nLocal31 = nLocal30;
                        if ((nLocal31 & 0xFFFFFC00) == 0xD800 && nLocal29 != nLocal21)
                        {
                            unsigned short nLocal32 = ((unsigned short*)pLocal20)[nLocal29];
                            if ((nLocal32 & 0xFFFFFC00) == 0xDC00)
                            {
                                ++nLocal29;
                                nLocal31 = (nLocal31 << 10) + nLocal32 - 0x35FDC00;
                            }
                        }
                        addToSpanNotSet(nLocal31);
                    }
                    if (nArg4 & 16)
                    {
                        int nLocal33 = nLocal21;
                        --nLocal33;
                        nLocal31 = ((unsigned short*)pLocal20)[nLocal33];
                        if ((nLocal31 & 0xFFFFFC00) == 0xDC00 && nLocal33 > 0)
                        {
                            unsigned short nLocal34 = ((unsigned short*)pLocal20)[nLocal33 - 1];
                            if ((nLocal34 & 0xFFFFFC00) == 0xD800)
                            {
                                --nLocal33;
                                nLocal31 = (nLocal34 << 10) + nLocal31 - 0x35FDC00;
                            }
                        }
                        addToSpanNotSet(nLocal31);
                    }
                }
            }
            else
            {
                if (nArg4 & 4)
                {
                    if (nArg4 & 2)
                    {
                        void* pLocal35 = (char*)((Object_1434893F0*)this)->p78 + nLocal17;
                        int nLocal36 = sub_000000014348C740(pLocal20, nLocal21, pLocal35, ((Object_1434893F0*)this)->n80 - nLocal17);
                        ((int*)((Object_1434893F0*)this)->p68)[nLocal4] = nLocal36;
                        nLocal17 += nLocal36;
                    }
                    else
                    {
                        ((int*)((Object_1434893F0*)this)->p68)[nLocal4] = 0;
                    }
                }
                if (((Object_1434893F0*)this)->n8C)
                {
                    ((unsigned char*)pLocal16)[nLocal4] = 255;
                    ((unsigned char*)pLocal15)[nLocal4] = 255;
                    ((unsigned char*)pLocal14)[nLocal4] = 255;
                    ((unsigned char*)((Object_1434893F0*)this)->p70)[nLocal4] = 255;
                }
                else
                {
                    ((unsigned char*)((Object_1434893F0*)this)->p70)[nLocal4] = 255;
                }
            }
        }
        if (((Object_1434893F0*)this)->n8C)
        {
            sub_000000014343AB60(((Object_1434893F0*)this)->p58);
        }
    }
L_3489F24:;
    
}
