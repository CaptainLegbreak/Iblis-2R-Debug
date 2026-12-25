// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F1600;
struct Object_1443FB510;
struct Object_1443FB510_1;
struct Object_1443FB510_2;
struct Object_1443FB510_3;
struct Object_1443FB510_4;
struct Object_1443FB510_5;
struct Object_1443FB510_6;
struct Object_1443FB510_7;
struct Object_1443FB510_8;
struct Object_1443FB510
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
};
struct Object_1443FB510_1
{
    long long _unk0x00[16];
};
struct Object_1443FB510_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
};
struct Object_1443FB510_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1443FB510_4
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1443FB510_5
{
    int n00;                            // 0x00
};
struct Object_1443FB510_6
{
    void* p00;                          // 0x00
};
struct Object_1443FB510_7
{
    void* p00;                          // 0x00
};
struct Object_1443FB510_8
{
    int n00;                            // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001443B9D00(void*, unsigned char, int, void*, void*);   // 0x00000001443B9D00
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001443F0C80(int);   // 0x00000001443F0C80
void* sub_00000001443F1600(Object_1443F1600*, unsigned char, int, int);   // 0x00000001443F1600
void sub_00000001443FA840(int, int, int, int, unsigned char, unsigned char, void*);   // 0x00000001443FA840
void sub_00000001444AA940(unsigned char, unsigned char, void*, void*, void*);   // 0x00000001444AA940

// one object in the frame
struct Group_1443FB510_3
{
    void* pLocal3;
    void* pLocal4;
};

// 0x00000001443FB510
void sub_00000001443FB510(void* pArg1, Object_1443FB510* pArg2, Object_1443FB510_5* pArg3, Object_1443FB510_6* pArg4, Object_1443FB510_8* pArg5, Object_1443FB510_7* pArg6, void* pArg7, int nArg8, unsigned char nArg9, unsigned char nArg10, int nArg11)
{
    Object_1443FB510_4* pLocal1 = (Object_1443FB510_4*)(&pArg2->n6150);
    void* pLocal2 = &((Object_1443FB510_1*)pLocal1)[nArg8];
    Group_1443FB510_3 tGroup3;

    memset(&tGroup3.pLocal3, 0, 112);
    tGroup3.pLocal3 = pArg1;
    tGroup3.pLocal4 = pArg2;
    Object_1443FB510_2 tLocal5;
    tLocal5.p40 = pArg7;
    tLocal5.n4C = nArg11;
    tLocal5.n58 = 1;
    if (!nArg8)
    {
        ((Object_1443FB510_3*)((long long*)pLocal1->p1A8)[0])->n02 = nArg10;
    }
    sub_00000001444AA940(nArg9, nArg10, pLocal2, &tLocal5, &tLocal5.n10);
    tLocal5.p50 = sub_00000001443F1600((Object_1443F1600*)pLocal1, nArg10, sub_00000001443F0C80(nArg8), 0);
    sub_00000001443B9D00(pLocal1, nArg9, nArg8, (void*)sub_00000001443FA840, &tGroup3.pLocal3);
    if (tLocal5.n48)
    {
        pArg3->n00 = 0x7FFFFFFF;
        pArg4->p00 = (void*)0x7FFFFFFFFFFFFFFFULL;
        pArg6->p00 = (void*)0x7FFFFFFFFFFFFFFFULL;
        pArg5->n00 = 0;
        return;
    }
    pArg4->p00 = tLocal5.p28;
    pArg3->n00 = tLocal5.n20;
    pArg6->p00 = tLocal5.p30;
    pArg5->n00 = tLocal5.n58;
}
