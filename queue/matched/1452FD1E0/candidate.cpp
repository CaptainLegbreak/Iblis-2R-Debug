

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140509EB0;
struct Object_1452FD1E0;
struct Object_1452FD1E0_1;
struct Object_1452FD1E0_2;
struct Object_1452FD1E0_3;
struct Object_1452FD1E0_4;
struct Object_1452FD1E0_5;
struct Object_1452FD1E0
{
    void* _unk0x00[3];
};
struct Object_1452FD1E0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1452FD1E0_2
{
    unsigned char a00[2];
};
struct Bytes_1452FD1E0
{
    unsigned char a00[8];
};
struct Object_1452FD1E0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
};
struct Object_1452FD1E0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1452FD1E0_5
{
    unsigned char n00;                  // 0x00
};

struct E_14351A280_120
{
    ~E_14351A280_120();   // 0x00000001403871B0
    void* _unk0x00[1];
};
void* Member_143516DB0_58(void*);   // 0x0000000140385710
void* end(void*);   // 0x00000001403977C0
void* size(void*);   // 0x000000014039A0F0
void* data(void*);   // 0x0000000140486430
void* n503940(void*, long long, void*, void*);   // 0x0000000140503940
void PushBack_140509EB0(Object_140509EB0*, void*);   // 0x0000000140509EB0
int sub_0000000140875C40();   // 0x0000000140875C40
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
void sub_000000014517CCD0(void*, void*, void*);   // 0x000000014517CCD0
void sub_0000000145302050(void*, void*, unsigned short);   // 0x0000000145302050
void sub_00000001453020D0(void*, unsigned char*, unsigned long long);   // 0x00000001453020D0
void* sub_0000000145304D30(void*, void*);   // 0x0000000145304D30
void* sub_0000000145308610(void*);   // 0x0000000145308610
void* sub_0000000145308900(void*);   // 0x0000000145308900

// 0x00000001452FD1E0
void sub_00000001452FD1E0(Object_1452FD1E0_1* pArg1, unsigned char nArg2, void* pArg3, unsigned long long nArg4, void* pArg5)
{
    void* pLocal1 = 0;
    unsigned char nLocal2 = 1;
    if (nArg4 > 125 && nArg4 <= (unsigned long long)(unsigned int)(unsigned short)sub_0000000140875C40())
    {
        pLocal1 = (void*)2;
    }
    else
    {
        if (nArg4 > (unsigned long long)(unsigned int)(unsigned short)sub_0000000140875C40())
        {
            pLocal1 = (void*)8;
        }
    }
    unsigned char nLocal3 = 0;
    nLocal3 |= nLocal2 ? 128 : 0;
    nLocal3 |= nArg2 & 15;
    Object_1452FD1E0 tLocal4;
    Member_143516DB0_58(&tLocal4);
    PushBack_140509EB0((Object_140509EB0*)(&tLocal4), &nLocal3);
    unsigned char nLocal5 = 0;
    nLocal5 |= pArg1->n00 ? 128 : 0;
    if (nArg4 <= 125)
    {
        nLocal5 = (unsigned char)((unsigned long long)(unsigned int)nLocal5 | nArg4);
    }
    else
    {
        if (nArg4 <= (unsigned long long)(unsigned int)(unsigned short)sub_0000000140875C40())
        {
            nLocal5 = (unsigned char)((unsigned long long)(unsigned int)nLocal5 | 126);
        }
        else
        {
            nLocal5 = (unsigned char)((unsigned long long)(unsigned int)nLocal5 | 127);
        }
    }
    PushBack_140509EB0((Object_140509EB0*)(&tLocal4), &nLocal5);
    if (pLocal1 == (void*)2)
    {
        Object_1452FD1E0_2 tLocal6;
        sub_0000000145302050(pArg1, &tLocal6, *(unsigned short*)&nArg4);
        n503940(&tLocal4, (long long)end(&tLocal4), &tLocal6, (char*)&tLocal6 + 2);
    }
    else
    {
        if (pLocal1 == (void*)8)
        {
            Bytes_1452FD1E0 tLocal7;
            sub_00000001453020D0(pArg1, (unsigned char*)(&tLocal7), nArg4);
            n503940(&tLocal4, (long long)end(&tLocal4), &tLocal7, (char*)&tLocal7 + 8);
        }
    }
    if (pArg1->n00)
    {
        void* pLocal9 = sub_0000000145308900(&pArg1->n01);
        void* pLocal10 = sub_0000000145308610(&pArg1->n01);
        void* pLocal11 = end(&tLocal4);
        n503940(&tLocal4, (long long)pLocal11, pLocal10, pLocal9);
        void* pLocal12 = size(&tLocal4);
        sub_0000000140941CE0(&tLocal4, end(&tLocal4), pArg3, (char*)pArg3 + nArg4);
        unsigned long long nLocal13 = 0;
        unsigned long long nLocal14 = 0;
        for (; nLocal14 < nArg4; ++nLocal14)
        {
            unsigned long long nLocal15 = (unsigned long long)(&pArg1->n01);
            void* pLocal16 = (void*)nLocal13;
            int nLocal17 = ((Object_1452FD1E0_4*)sub_0000000145304D30((void*)nLocal15, pLocal16))->n00;
            ++nLocal13;
            Object_1452FD1E0_5* pLocal18 = (Object_1452FD1E0_5*)sub_0000000140AEC9F0(&tLocal4, (char*)pLocal12 + nLocal14);
            unsigned char nLocal19 = pLocal18->n00;
            pLocal18->n00 = (unsigned char)(nLocal19 ^ nLocal17);
            if (nLocal13 == 4)
            {
                nLocal13 = 0;
            }
        }
        void* pLocal20 = size(&tLocal4);
        void* pLocal21 = data(&tLocal4);
        sub_000000014517CCD0(pArg5, pLocal21, pLocal20);
    }
    else
    {
        void* pLocal22 = size(&tLocal4);
        void* pLocal23 = data(&tLocal4);
        sub_000000014517CCD0(pArg5, pLocal23, pLocal22);
        if (nArg4)
        {
            sub_000000014517CCD0(pArg5, pArg3, (void*)nArg4);
        }
    }
    ((E_14351A280_120*)(&tLocal4))->E_14351A280_120::~E_14351A280_120();
}
