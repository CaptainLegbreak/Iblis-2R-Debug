// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144485FF0;
struct Object_144485FF0_1;
struct Object_144485FF0_2;
struct Object_144485FF0_3;
struct Object_144485FF0_4;
struct Object_144485FF0_5;
struct Object_144485FF0_6;
struct Object_144485FF0_7;
struct Object_144485FF0_8;
struct Object_144485FF0_9;
struct Object_144485FF0_10;
struct Object_144485FF0_11;
struct Object_144485FF0_12;
struct Object_144485FF0_13;
struct Object_144485FF0_14;
struct Object_144485FF0_15;
struct Object_144485FF0_16;
struct Object_144485FF0_17;
struct Object_144485FF0_18;
struct Object_144485FF0_19;
struct Object_144485FF0_9
{
    long long _unk0x00[33];
};
struct Object_144485FF0_12
{
    long long _unk0x00[264];
};
struct Object_144485FF0_15
{
    char _unk0x00[264];
};
struct Object_144485FF0
{
    char _unk0x00[0x12000];
    unsigned char n12000;               // 0x12000
    char _unk0x12001[0x9343];
    int n1B344;                         // 0x1B344
    char _unk0x1B348[0x122D];
    Object_144485FF0_15 a1C575[73];
    char _unk0x210BD[0x73];
    Object_144485FF0_9 a21130[8];
    Object_144485FF0_12 a21970[1];
};
struct Object_144485FF0_1
{
    long long _unk0x00[18];
};
struct Object_144485FF0_3
{
    char _unk0x00[1152];
};
struct Object_144485FF0_2
{
    char _unk0x00[0x242C];
    Object_144485FF0_3 a242C[1];
};
struct Object_144485FF0_4
{
    long long _unk0x00[18];
};
struct Object_144485FF0_5
{
    long long _unk0x00[144];
};
struct Object_144485FF0_6
{
    long long _unk0x00[6];
};
struct Object_144485FF0_7
{
    char _unk0x00[0xB];
};
struct Object_144485FF0_8
{
    char _unk0x00[0x21];
};
struct Object_144485FF0_10
{
    long long _unk0x00[11];
};
struct Object_144485FF0_11
{
    long long _unk0x00[33];
};
struct Object_144485FF0_13
{
    char _unk0x00[0xB];
};
struct Object_144485FF0_14
{
    char _unk0x00[0x21];
};
struct Object_144485FF0_16
{
    char _unk0x00[0xB];
};
struct Object_144485FF0_17
{
    char _unk0x00[0x21];
};
struct Object_144485FF0_18
{
    long long _unk0x00[33];
};
struct Object_144485FF0_19
{
    int a00[12];
};

extern char g_0000000148A38CE8[];   // 0x0000000148A38CE8
extern char g_0000000148A39120[];   // 0x0000000148A39120
extern char vp8_coef_update_probs[];   // 0x0000000148A392C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000144485EA0(void*, void*);   // 0x0000000144485EA0
int sub_0000000144485F60(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000144485F60
void sub_00000001444FBC90(int, void*, void*, unsigned char*, void**, void*, int, int);   // 0x00000001444FBC90

extern Object_144485FF0_5 g_0000000148A42E70[];   // 0x0000000148A42E70

// 0x0000000144485FF0
int sub_0000000144485FF0(Object_144485FF0* pArg1)
{
    Object_144485FF0_2* pLocal1 = (Object_144485FF0_2*)(&pArg1->n12000);
    int nLocal2 = 0;
    int nLocal3 = 0;
    do
    {
        int nLocal4 = 0;
        do
        {
            int nLocal5 = 0;
            Object_144485FF0_6 tLocal7 = {};
            Object_144485FF0_19 tLocal14 = {};
            void* pLocal6 = (Object_144485FF0_1*)(&pLocal1->a242C[nLocal3]) + nLocal4;
            if (!pArg1->n1B344)
            {
                pLocal6 = (Object_144485FF0_4*)(g_0000000148A42E70 + nLocal3) + nLocal4;
            }
            sub_0000000144485EA0(pLocal6, &tLocal7);
            do
            {
                int nLocal8 = 0;
                sub_00000001444FBC90(12, g_0000000148A39120, g_0000000148A38CE8, (unsigned char*)((Object_144485FF0_7*)((Object_144485FF0_8*)(&pArg1->a21130[nLocal3]) + nLocal4) + nLocal5), (void**)((Object_144485FF0_10*)((Object_144485FF0_11*)(&pArg1->a21970[nLocal3]) + nLocal4) + nLocal5), &tLocal7, 256, 1);
                do
                {
                    void* pLocal9 = (void**)((Object_144485FF0_10*)((Object_144485FF0_11*)(&pArg1->a21970[nLocal3]) + nLocal4) + nLocal5) + nLocal8;
                    unsigned char nLocal10 = ((unsigned char*)((Object_144485FF0_7*)((Object_144485FF0_8*)(&pArg1->a21130[nLocal3]) + nLocal4) + nLocal5))[nLocal8];
                    unsigned char nLocal11 = ((unsigned char*)((Object_144485FF0_13*)((Object_144485FF0_14*)(&pArg1->a1C575[nLocal3]) + nLocal4) + nLocal5))[nLocal8];
                    unsigned char nLocal12 = ((unsigned char*)((Object_144485FF0_16*)((Object_144485FF0_17*)((Object_144485FF0_18*)vp8_coef_update_probs + nLocal3) + nLocal4) + nLocal5))[nLocal8];
                    int nLocal13 = sub_0000000144485F60(pLocal9, nLocal11, nLocal10, nLocal12);
                    if (pArg1->n1B344 || (!pArg1->n1B344 && nLocal10 != nLocal11))
                    {
                        tLocal14.a00[nLocal8] += nLocal13;
                    }
                    ++nLocal8;
                } while (nLocal8 < 11);
                ++nLocal5;
            } while (nLocal5 < 3);
            nLocal5 = 0;
            do
            {
                if (tLocal14.a00[nLocal5] > 0 || !pArg1->n1B344)
                {
                    nLocal2 += tLocal14.a00[nLocal5];
                }
                ++nLocal5;
            } while (nLocal5 < 11);
            ++nLocal4;
        } while (nLocal4 < 8);
        ++nLocal3;
    } while (nLocal3 < 4);
    return nLocal2;
}
