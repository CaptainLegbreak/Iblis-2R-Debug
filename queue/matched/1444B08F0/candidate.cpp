// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444B0320;
struct Object_1444B0320_2;
struct Object_1444B0660;
struct Object_1444B08F0;
struct Object_1444B08F0_1;
struct Object_1444B08F0_2;
struct Object_1444B08F0_3;
struct Object_1444B08F0_4;
struct Object_1444B08F0_5;
struct Object_1444B08F0_6;
struct Object_1444B08F0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
};
struct Object_1444B08F0_1
{
    Object_1444B08F0_3* p00;            // 0x00
    void* _unk0x08[4];
};
struct Object_1444B08F0_2
{
    char _unk0x00[0x338];
    int n338;                           // 0x338
    char _unk0x33C[0x20];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
};
struct Object_1444B08F0_4
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_1444B08F0_6
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_1444B08F0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x13];
    int n14;                            // 0x14
    Object_1444B08F0_6 a18[2];
    Object_1444B08F0_4 a48[1];
};
struct Object_1444B08F0_5
{
    long long _unk0x00[16];
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_00000001444AD0C0(unsigned char, int);   // 0x00000001444AD0C0
bool sub_00000001444AD1E0(unsigned char, void*);   // 0x00000001444AD1E0
void sub_00000001444B0320(Object_1444B0320*, void*, Object_1444B0320_2*, int, int, unsigned char);   // 0x00000001444B0320
void sub_00000001444B03B0(void*, unsigned char, void*);   // 0x00000001444B03B0
void sub_00000001444B0660(Object_1444B0660*);   // 0x00000001444B0660

// 0x00000001444B08F0
int sub_00000001444B08F0(Object_1444B08F0* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, int nArg6, int nArg7, long long nArg8, unsigned char nArg9, int nArg10)
{
    Object_1444B08F0_2* pLocal1 = (Object_1444B08F0_2*)(&pArg1->n28E10);
    int nLocal2 = ((unsigned char*)g_0000000148A32900)[(unsigned int)nArg5];
    int nLocal3 = ((unsigned char*)g_0000000148A32910)[(unsigned int)nArg5];
    nLocal3 == nLocal2 || (_wassert(L"block_height == block_width", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodeframe.c", 397), 0);
    Object_1444B08F0_1 tLocal4;
    sub_00000001444B03B0(pArg4, nArg5, &tLocal4);
    if (nArg10 == 1)
    {
        return 0;
    }
    if (nArg5 == nArg9)
    {
        if (!pLocal1->n338)
        {
            sub_00000001444B0660((Object_1444B0660*)(&tLocal4.p00->n00));
        }
        if (nArg7 + nLocal2 / 2 < pLocal1->n364 && nArg6 + nLocal3 / 2 < pLocal1->n35C && (long long)tLocal4.p00->n14 < nArg8)
        {
            sub_00000001444B0320((Object_1444B0320*)pArg1, pArg2, (Object_1444B0320_2*)pArg3, nArg6, nArg7, nArg5);
            return 1;
        }
        return 0;
    }
    else
    {
        if (nArg5 > nArg9)
        {
            if (!pLocal1->n338)
            {
                sub_00000001444B0660((Object_1444B0660*)(&tLocal4.p00->n00));
            }
            if (!pLocal1->n338 && (nArg5 > 9 || (long long)tLocal4.p00->n14 > nArg8 << 4))
            {
                return 0;
            }
            if (nArg7 + nLocal2 / 2 < pLocal1->n364 && nArg6 + nLocal3 / 2 < pLocal1->n35C && (long long)tLocal4.p00->n14 < nArg8)
            {
                sub_00000001444B0320((Object_1444B0320*)pArg1, pArg2, (Object_1444B0320_2*)pArg3, nArg6, nArg7, nArg5);
                return 1;
            }
            if (nArg6 + nLocal3 / 2 < pLocal1->n35C)
            {
                unsigned char nLocal5 = (unsigned char)sub_00000001444AD0C0(nArg5, 2);
                sub_00000001444B0660((Object_1444B0660*)(&tLocal4.p00->a48[0]));
                sub_00000001444B0660((Object_1444B0660*)(&tLocal4.p00->a48[1]));
                if ((long long)tLocal4.p00->a48[0].n14 < nArg8 && (long long)tLocal4.p00->a48[1].n14 < nArg8 && sub_00000001444AD1E0(nLocal5, &((Object_1444B08F0_5*)pArg3)[1]) < 13)
                {
                    sub_00000001444B0320((Object_1444B0320*)pArg1, pArg2, (Object_1444B0320_2*)pArg3, nArg6, nArg7, nLocal5);
                    sub_00000001444B0320((Object_1444B0320*)pArg1, pArg2, (Object_1444B0320_2*)pArg3, nArg6, nArg7 + nLocal2 / 2, nLocal5);
                    return 1;
                }
            }
            if (nArg7 + nLocal2 / 2 < pLocal1->n364)
            {
                unsigned char nLocal6 = (unsigned char)sub_00000001444AD0C0(nArg5, 1);
                sub_00000001444B0660((Object_1444B0660*)(&tLocal4.p00->a18[0]));
                sub_00000001444B0660((Object_1444B0660*)(&tLocal4.p00->a18[1]));
                if ((long long)tLocal4.p00->a18[0].n14 < nArg8 && (long long)tLocal4.p00->a18[1].n14 < nArg8 && sub_00000001444AD1E0(nLocal6, &((Object_1444B08F0_5*)pArg3)[1]) < 13)
                {
                    sub_00000001444B0320((Object_1444B0320*)pArg1, pArg2, (Object_1444B0320_2*)pArg3, nArg6, nArg7, nLocal6);
                    sub_00000001444B0320((Object_1444B0320*)pArg1, pArg2, (Object_1444B0320_2*)pArg3, nArg6 + nLocal3 / 2, nArg7, nLocal6);
                    return 1;
                }
            }
            return 0;
        }
    }
    return 0;
}
