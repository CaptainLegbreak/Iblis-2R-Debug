// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A8270;
struct Object_1444A8270_1;
struct Object_1444A8270_2;
struct Object_1444A8270_3;
struct Object_1444A8270_4;
struct Object_1444A8270_5;
struct Object_1444A8270_6;
struct Object_1444A8270_7;
struct Object_1444A8270_8;
struct Object_1444A8270_9;
struct Object_1444A8270
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_1444A8270_9* p20;            // 0x20
};
struct Object_1444A8270_5
{
    long long _unk0x00[32];
};
struct Object_1444A8270_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x27F];
    int n63D0;                          // 0x63D0
    int n63D4;                          // 0x63D4
    char _unk0x63D8[0xF8];
    Object_1444A8270_5 a64D0[220];
    char _unk0x140D0[0x8];
    int n140D8;                         // 0x140D8
    char _unk0x140DC[0x4];
    int n140E0;                         // 0x140E0
    int n140E4;                         // 0x140E4
    unsigned char a140E8[168];
    void* p14190;                       // 0x14190
};
struct Object_1444A8270_2
{
    long long _unk0x00[1038];
};
struct Object_1444A8270_3
{
    long long _unk0x00[16];
};
struct Object_1444A8270_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1444A8270_6
{
    char _unk0x00[0x2010];
    void* p2010;                        // 0x2010
};
struct Object_1444A8270_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1444A8270_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1444A8270_9
{
    unsigned char n00;                  // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443B82A0(void*, void*, int, int);   // 0x00000001443B82A0
void sub_00000001443B8320(void*, void*, int, int);   // 0x00000001443B8320
void sub_00000001443B83A0(void*, void*, int, int);   // 0x00000001443B83A0
int sub_00000001444A3F30(unsigned char, unsigned char);   // 0x00000001444A3F30
int vp9_optimize_b(void*, int, int, unsigned char, int);   // 0x00000001444A4390
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001444A5F20(void*, int, int, int, int, unsigned char, unsigned char);   // 0x00000001444A5F20
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001444A64C0(void*, int, int, int, int, unsigned char, unsigned char);   // 0x00000001444A64C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001444A68E0(void*, int, int, int, int, unsigned char, unsigned char);   // 0x00000001444A68E0
// iblis: differs the types here are placeholders, and the code is the same

extern unsigned char max_txsize_lookup[];   // 0x0000000148A32AA0

// 0x00000001444A8270
void sub_00000001444A8270(int nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, void* pArg7)
{
    Object_1444A8270* pLocal1 = (Object_1444A8270*)pArg7;
    Object_1444A8270_1* pLocal2 = (Object_1444A8270_1*)pLocal1->p00;
    void* pLocal3 = &pLocal2->n6150;
    Object_1444A8270_6* pLocal4 = (Object_1444A8270_6*)(&((Object_1444A8270_2*)pLocal2)[nArg1]);
    Object_1444A8270_4* pLocal5 = (Object_1444A8270_4*)(&((Object_1444A8270_3*)pLocal3)[nArg1]);
    void* pLocal6 = (short*)pLocal5->p00 + (nArg2 * 16);
    void* pLocal7 = &((char*)pLocal5->p10)[(nArg3 << 2) * pLocal5->n18 + nArg4 * 4];
    Object_1444A8270_8* pLocal8 = (Object_1444A8270_8*)(&((char*)pLocal1->p10)[nArg4]);
    Object_1444A8270_7* pLocal9 = (Object_1444A8270_7*)(&((char*)pLocal1->p18)[nArg3]);
    if (((unsigned char*)(&pLocal2->a64D0[(unsigned int)nArg6]))[nArg2] && !nArg1)
    {
        ((unsigned short*)pLocal4->p2010)[nArg2] = 0;
        pLocal9->n00 = 0;
        pLocal8->n00 = 0;
        return;
    }
    if (!pLocal2->n63D0)
    {
        if (pLocal2->n140E4)
        {
            if (pLocal2->a140E8[0] == 1 && !nArg1)
            {
                ((unsigned short*)pLocal4->p2010)[nArg2] = 0;
                pLocal9->n00 = 0;
                pLocal8->n00 = 0;
                return;
            }
            else
            {
                sub_00000001444A5F20(pLocal2, nArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
            }
        }
        else
        {
            if (max_txsize_lookup[(unsigned int)nArg5] == nArg6)
            {
                int nLocal10 = (nArg2 >> (nArg6 << 1)) + nArg1 * 4;
                if (!pLocal2->a140E8[nLocal10])
                {
                    sub_00000001444A68E0(pLocal2, nArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
                }
                else
                {
                    if (pLocal2->a140E8[nLocal10] == 2)
                    {
                        sub_00000001444A64C0(pLocal2, nArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
                    }
                    else
                    {
                        ((unsigned short*)pLocal4->p2010)[nArg2] = 0;
                        pLocal9->n00 = 0;
                        pLocal8->n00 = 0;
                        return;
                    }
                }
            }
            else
            {
                sub_00000001444A68E0(pLocal2, nArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
            }
        }
    }
    if (pLocal2->n140D8 && (!pLocal2->n63D0 || !pLocal2->n63D4))
    {
        int nLocal11 = sub_00000001444A3F30(pLocal8->n00, pLocal9->n00);
        int nLocal12;
        if (vp9_optimize_b(pLocal2, nArg1, nArg2, nArg6, nLocal11) > 0)
        {
            nLocal12 = 1;
        }
        else
        {
            nLocal12 = 0;
        }
        pLocal9->n00 = *(unsigned char*)((char*)&nLocal12 + 0);
        pLocal8->n00 = *(unsigned char*)((char*)&nLocal12 + 0);
    }
    else
    {
        int nLocal13;
        if (((unsigned short*)pLocal4->p2010)[nArg2] > 0)
        {
            nLocal13 = 1;
        }
        else
        {
            nLocal13 = 0;
        }
        pLocal9->n00 = *(unsigned char*)((char*)&nLocal13 + 0);
        pLocal8->n00 = *(unsigned char*)((char*)&nLocal13 + 0);
    }
    if (((unsigned short*)pLocal4->p2010)[nArg2])
    {
        pLocal1->p20->n00 = 0;
    }
    if (pLocal2->n140E0 || !((unsigned short*)pLocal4->p2010)[nArg2])
    {
        return;
    }
    switch (nArg6)
    {
    case 3:
        sub_00000001443B83A0(pLocal6, pLocal7, pLocal5->n18, ((unsigned short*)pLocal4->p2010)[nArg2]);
        return;
    case 2:
        sub_00000001443B8320(pLocal6, pLocal7, pLocal5->n18, ((unsigned short*)pLocal4->p2010)[nArg2]);
        return;
    case 1:
        sub_00000001443B82A0(pLocal6, pLocal7, pLocal5->n18, ((unsigned short*)pLocal4->p2010)[nArg2]);
        return;
    case 0:
        ((void (*)(void*, void*, int, int))pLocal2->p14190)(pLocal6, pLocal7, pLocal5->n18, ((unsigned short*)pLocal4->p2010)[nArg2]);
        return;
    default:
        false || (_wassert(L"0 && \"Invalid transform size\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodemb.c", 678), 0);
    }
}
