// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FD880_1;
struct Object_1443FD880_3;
struct Object_1443F1A40;
struct Object_1443F1A40_1;
struct Object_1443F1A40_2;
struct Object_1443F1A40_3;
struct Object_1443F1A40_4;
struct Object_1443F1A40_5;
struct Object_1443F1A40_6;
struct Object_1443F1A40_7;
struct Object_1443F1A40_8;
struct Object_1443F1A40
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
};
struct Object_1443F1A40_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x267];
    void* p63B8;                        // 0x63B8
    char _unk0x63C0[0x28];
    int n63E8;                          // 0x63E8
    int n63EC;                          // 0x63EC
    char _unk0x63F0[0xDCF0];
    int n140E0;                         // 0x140E0
};
struct Object_1443F1A40_2
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x273];
    int n2B8;                           // 0x2B8
};
struct Object_1443F1A40_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x4];
    unsigned char n07;                  // 0x07
    unsigned char a08[1];
};
struct Object_1443F1A40_4
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1443F1A40_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1443F1A40_6
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x70];
};
struct Object_1443F1A40_7
{
    int _unk0x00[17];
};
struct Object_1443F1A40_8
{
    int _unk0x00[9];
};

bool sub_00000001443F0D30(unsigned char, unsigned char, int, int);   // 0x00000001443F0D30
bool sub_00000001443F0F70(void*, void*);   // 0x00000001443F0F70
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001443FD340(void*, void*, void*, void*, void*, void*);   // 0x00000001443FD340
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001443FD880(Object_1443FD880_3*, Object_1443FD880_1*, int*, int*, long long*, int*, unsigned char, long long);   // 0x00000001443FD880
void* sub_00000001443FDE00(void*, void*, void*, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x00000001443FDE00
// iblis: differs the object is seen here through a placeholder type of this unit

extern unsigned short vp9_prob_cost[];   // 0x0000000148A48AC0

// 0x00000001443F1A40
void sub_00000001443F1A40(Object_1443F1A40* pArg1, Object_1443F1A40_1* pArg2, Object_1443F1A40_5* pArg3, unsigned char nArg4, Object_1443F1A40_2* pArg5, void* pArg6)
{
    void* pLocal1 = &pArg1->n28E10;
    Object_1443F1A40_4* pLocal2 = (Object_1443F1A40_4*)(&pArg2->n6150);
    void* pLocal3 = pLocal2;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    long long nLocal10 = 0;
    void* pLocal11 = 0;
    pArg2->n140E0 = 0;
    pArg5->n2B8 = 0;
    ((Object_1443F1A40_3*)((long long*)pLocal2->p1A8)[0])->a08[0] = 0;
    ((Object_1443F1A40_3*)((long long*)pLocal2->p1A8)[0])->a08[1] = 255;
    ((Object_1443F1A40_3*)((long long*)pLocal2->p1A8)[0])->n07 = 3;
    if (nArg4 >= 3)
    {
        if ((long long)sub_00000001443FD880((Object_1443FD880_3*)pArg1, (Object_1443FD880_1*)pArg2, &nLocal4, &nLocal6, &nLocal10, &nLocal8, nArg4, (long long)pArg6) >= (long long)pArg6)
        {
            pArg3->n00 = 0x7FFFFFFF;
            return;
        }
    }
    else
    {
        nLocal8 = 0;
        if ((long long)sub_00000001443FD340(pArg1, pArg2, &nLocal4, &nLocal6, &nLocal10, pArg6) >= (long long)pArg6)
        {
            pArg3->n00 = 0x7FFFFFFF;
            return;
        }
    }
    unsigned char nLocal12 = (unsigned char)sub_00000001443F0D30(((Object_1443F1A40_3*)((long long*)pLocal2->p1A8)[0])->n02, nArg4, ((Object_1443F1A40_6*)pLocal3)[1].n08, ((Object_1443F1A40_6*)pLocal3)[1].n0C);
    int nLocal13;
    if (nArg4 < 3)
    {
        nLocal13 = 3;
    }
    else
    {
        nLocal13 = nArg4;
    }
    sub_00000001443FDE00(pArg1, pArg2, pArg5, &nLocal5, &nLocal7, &pLocal11, &nLocal9, *(unsigned char*)((char*)&nLocal13 + 0), nLocal12);
    if (nLocal8 && nLocal9)
    {
        pArg3->n00 = nLocal4 + nLocal5 - nLocal6 - nLocal7 + vp9_prob_cost[256 - sub_00000001443F0F70(pLocal1, pLocal2)];
        pArg3->p08 = (void*)(nLocal10 + (long long)pLocal11);
    }
    else
    {
        pArg3->n00 = nLocal4 + nLocal5 + vp9_prob_cost[sub_00000001443F0F70(pLocal1, pLocal2)];
        pArg3->p08 = (void*)(nLocal10 + (long long)pLocal11);
    }
    *(Object_1443F1A40_7*)pArg5 = *(Object_1443F1A40_7*)(void*)((long long*)pLocal2->p1A8)[0];
    *(Object_1443F1A40_8*)(&pArg5->n44) = *(Object_1443F1A40_8*)pArg2->p63B8;
    pArg3->p10 = (void*)(((long long)pArg3->n00 * (long long)pArg2->n63EC + 256 >> 9) + ((long long)pArg3->p08 << pArg2->n63E8));
}
