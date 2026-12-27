// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B6F4B0;
struct Object_140B75830;
struct Object_140B81950;
struct Object_140B82960;
struct D2DrlgLevelStrc;
struct Object_140B7F480_1;
struct Object_140B7F480_2;
struct Object_140B7F480_3;
struct Object_140B7F480_5;
struct Object_140B7F480_6;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    int n58;                            // 0x58
    char _unk0x5C[0x14];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x20];
    void* p98;                          // 0x98
};
struct Object_140B7F480_1
{
    char _unk0x00[0x1E0];
    int n1E0;                           // 0x1E0
    char _unk0x1E4[0x14];
    int n1F8;                           // 0x1F8
};
struct Object_140B7F480_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
};
struct Object_140B7F480_3
{
    void* p00;                          // 0x00
    void* a08[4];
    void* a28[4];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    void* _unk0x68[1];
};
struct Object_140B7F480_5
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_140B7F480_6
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};

unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void sub_0000000140B6F4B0(Object_140B6F4B0*);   // 0x0000000140B6F4B0
void sub_0000000140B75830(unsigned char, Object_140B75830*);   // 0x0000000140B75830
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
void sub_0000000140B81950(Object_140B81950*, void*, int);   // 0x0000000140B81950
void sub_0000000140B82960(Object_140B82960*, int, int);   // 0x0000000140B82960
void sub_0000000140B8DBC0(void*, D2DrlgLevelStrc*);   // 0x0000000140B8DBC0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B7F480
void sub_0000000140B7F480(unsigned char nArg1, D2DrlgLevelStrc* pArg2)
{
    Object_140B7F480_1* pLocal1 = (Object_140B7F480_1*)pArg2->p98;
    int nLocal2 = pLocal1->n1F8;
    unsigned char nLocal3 = sub_00000001409A5C40(nArg1, nLocal2);
    Object_140B7F480_6* pLocal4 = (Object_140B7F480_6*)pArg2->p48;
    Object_140B7F480_2* pLocal5 = (Object_140B7F480_2*)pLocal4;
    Object_140B7F480_5* pLocal6 = (Object_140B7F480_5*)sub_00000001409AF830(nArg1, nLocal2);
    int nLocal7 = pArg2->n70 + 1;
    int nLocal8 = pArg2->n74 + 1;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = (unsigned int)(pArg2->n58 & 0x30000) >> 16;
    int nLocal12 = (unsigned int)(pArg2->n58 & 0xF000) >> 12;
    int nLocal13 = 0;
    sub_0000000140B82960((Object_140B82960*)(&pLocal5->n00), nLocal7, nLocal8);
    sub_0000000140B82960((Object_140B82960*)(&pLocal5->n28), nLocal7, nLocal8);
    sub_0000000140B82960((Object_140B82960*)(&pLocal5->n50), nLocal7, nLocal8);
    nLocal10 = 0;
    for (; nLocal10 < 8; ++nLocal10)
    {
        nLocal9 = 0;
        for (; nLocal9 < 8; ++nLocal9)
        {
            sub_0000000140B815D0(&pLocal5->n50, nLocal9, nLocal10, (void*)262146, 3);
        }
    }
    if (!nLocal3)
    {
        sub_0000000140B8DBC0(pLocal1, (D2DrlgLevelStrc*)pArg2);
    }
    sub_0000000140B6F4B0((Object_140B6F4B0*)pArg2);
    Object_140B7F480_3 tLocal14;
    memset(&tLocal14, 0, 104);
    tLocal14.p00 = pArg2;
    tLocal14.a08[0] = &pLocal5->n00;
    tLocal14.a28[0] = &pLocal5->n28;
    tLocal14.p48 = &pLocal5->n50;
    tLocal14.p50 = 0;
    tLocal14.n58 = 1;
    if (nLocal11)
    {
        tLocal14.n5C = pLocal6->n40;
        tLocal14.n60 = 0;
        tLocal14.n64 = nLocal11;
        sub_0000000140B75830(nArg1, (Object_140B75830*)(&tLocal14));
    }
    if (nLocal12)
    {
        tLocal14.n5C = pLocal6->n44;
        tLocal14.n60 = 0;
        tLocal14.n64 = nLocal12;
        sub_0000000140B75830(nArg1, (Object_140B75830*)(&tLocal14));
    }
    tLocal14.n5C = pLocal4->nC4;
    tLocal14.n60 = pLocal4->nC8;
    tLocal14.n64 = pLocal4->nCC;
    sub_0000000140B75830(nArg1, (Object_140B75830*)(&tLocal14));
    switch (pLocal1->n1E0)
    {
    case 16:
    {
        nLocal13 = 256;
        break;
    }
    case 21:
    {
        nLocal13 = 0x120000;
        break;
    }
    case 22:
    {
        nLocal13 = 0x100000;
        break;
    }
    case 27:
    {
        nLocal13 = 0xA00000;
        break;
    }
    case 28:
    {
        nLocal13 = 0x1600000;
        break;
    }
    case 31:
    {
        nLocal13 = pLocal1->n1F8 == 117 ? 0x600000 : 0;
    }
    }
    nLocal10 = 0;
    for (; nLocal10 < nLocal8; ++nLocal10)
    {
        nLocal9 = 0;
        for (; nLocal9 < nLocal7; ++nLocal9)
        {
            void* pLocal15 = sub_0000000140B818B0(&pLocal5->n50, nLocal9, nLocal10);
            void* pLocal16 = pLocal15;
            if (!((long long)pLocal16 & 0x3F0FF80))
            {
                sub_0000000140B815D0(&pLocal5->n50, nLocal9, nLocal10, (void*)(long long)nLocal13, 0);
            }
        }
    }
    sub_0000000140B81950((Object_140B81950*)(&pLocal5->n28), (void*)4, 0);
    sub_0000000140B81950((Object_140B81950*)(&pLocal5->n50), (void*)4, 0);
}
