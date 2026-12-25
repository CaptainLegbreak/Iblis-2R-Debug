// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A5C70;
struct Object_1444A5C70_1;
struct Object_1444A5C70_2;
struct Object_1444A5C70_3;
struct Object_1444A5C70_4;
struct Object_1444A5C70_5;
struct Object_1444A5C70_6;
struct Object_1444A5C70_7;
struct Object_1444A5C70_8;
struct Object_1444A5C70
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x27F];
    int n63D0;                          // 0x63D0
    int n63D4;                          // 0x63D4
    char _unk0x63D8[0x4F8];
    int n68D0;                          // 0x68D0
    char _unk0x68D4[0xD804];
    int n140D8;                         // 0x140D8
};
struct Object_1444A5C70_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444A5C70_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1444A5C70_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_1444A5C70_4
{
    long long _unk0x00[16];
};
struct Object_1444A5C70_6
{
    long long _unk0x00[2];
};
struct Object_1444A5C70_5
{
    Object_1444A5C70_5() = default; Object_1444A5C70_5(int);
    Object_1444A5C70_6 a00[3];
};
struct Object_1444A5C70_8
{
    long long _unk0x00[2];
};
struct Object_1444A5C70_7
{
    Object_1444A5C70_8 a00[3];
};

void sub_00000001443B9D00(void*, unsigned char, int, void*, void*);   // 0x00000001443B9D00
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001444A41E0(void*, void*);   // 0x00000001444A41E0
void sub_00000001444A6E30(void*, unsigned char, int);   // 0x00000001444A6E30
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001444A8270(int, int, int, int, unsigned char, unsigned char, void*);   // 0x00000001444A8270
void sub_00000001444AA940(unsigned char, unsigned char, void*, void*, void*);   // 0x00000001444AA940

// 0x00000001444A5C70
void sub_00000001444A5C70(Object_1444A5C70* pArg1, unsigned char nArg2)
{
    Object_1444A5C70_1* pLocal1 = (Object_1444A5C70_1*)(&pArg1->n6150);
    Object_1444A5C70_3* pLocal2 = (Object_1444A5C70_3*)((long long*)pLocal1->p1A8)[0];
    Object_1444A5C70_2 tLocal3;
    tLocal3.p00 = pArg1;
    tLocal3.n08 = 1;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = &pLocal2->n03;
    pLocal2->n03 = 1;
    if (pArg1->n68D0)
    {
        return;
    }
    int nLocal7 = 0;
    for (; nLocal7 < 3; ++nLocal7)
    {
        if (!pArg1->n63D0)
        {
            sub_00000001444A6E30(pArg1, nArg2, nLocal7);
        }
        Object_1444A5C70_5 tLocal11;
        Object_1444A5C70_7 tLocal12;
        if (pArg1->n140D8 && (!pArg1->n63D0 || !pArg1->n63D4))
        {
            void* pLocal8 = &((Object_1444A5C70_4*)pLocal1)[nLocal7];
            int nLocal9;
            if (nLocal7)
            {
                nLocal9 = sub_00000001444A41E0(pLocal2, pLocal8);
            }
            else
            {
                nLocal9 = pLocal2->n02;
            }
            unsigned char nLocal10 = *(unsigned char*)((char*)&nLocal9 + 0);
            sub_00000001444AA940(nArg2, nLocal10, pLocal8, &tLocal11.a00[nLocal7], &tLocal12.a00[nLocal7]);
            tLocal3.n08 = 1;
        }
        else
        {
            tLocal3.n08 = 0;
        }
        pLocal4 = &tLocal11.a00[nLocal7];
        pLocal5 = &tLocal12.a00[nLocal7];
        sub_00000001443B9D00(pLocal1, nArg2, nLocal7, (void*)sub_00000001444A8270, &tLocal3);
    }
}
