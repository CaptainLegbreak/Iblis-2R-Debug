// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444863C0;
struct Object_1444863C0_1;
struct Object_1444863C0_2;
struct Object_1444863C0_3;
struct Object_1444863C0_4;
struct Object_1444863C0_5;
struct Object_1444863C0_6;
struct Object_1444863C0_7;
struct Object_1444863C0_8;
struct Object_1444863C0_9;
struct Object_1444863C0_10;
struct Object_1444863C0_11;
struct Object_1444863C0_12;
struct Object_1444863C0_13;
struct Object_1444863C0_14;
struct Object_1444863C0_15;
struct Object_1444863C0_16;
struct Object_1444863C0_3
{
    long long _unk0x00[33];
};
struct Object_1444863C0_6
{
    long long _unk0x00[264];
};
struct Object_1444863C0_13
{
    char _unk0x00[264];
};
struct Object_1444863C0
{
    char _unk0x00[0x12000];
    unsigned char n12000;               // 0x12000
    char _unk0x12001[0xA574];
    Object_1444863C0_13 a1C575[73];
    char _unk0x210BD[0x73];
    Object_1444863C0_3 a21130[8];
    Object_1444863C0_6 a21970[1];
};
struct Object_1444863C0_1
{
    char _unk0x00[0xB];
};
struct Object_1444863C0_2
{
    char _unk0x00[0x21];
};
struct Object_1444863C0_4
{
    long long _unk0x00[11];
};
struct Object_1444863C0_5
{
    long long _unk0x00[33];
};
struct Object_1444863C0_7
{
    long long _unk0x00[6];
};
struct Object_1444863C0_8
{
    long long _unk0x00[18];
};
struct Object_1444863C0_10
{
    char _unk0x00[1152];
};
struct Object_1444863C0_9
{
    char _unk0x00[0x242C];
    Object_1444863C0_10 a242C[1];
};
struct Object_1444863C0_11
{
    char _unk0x00[0xB];
};
struct Object_1444863C0_12
{
    char _unk0x00[0x21];
};
struct Object_1444863C0_14
{
    char _unk0x00[0xB];
};
struct Object_1444863C0_15
{
    char _unk0x00[0x21];
};
struct Object_1444863C0_16
{
    long long _unk0x00[33];
};

extern char g_0000000148A38CE8[];   // 0x0000000148A38CE8
extern char g_0000000148A39120[];   // 0x0000000148A39120
extern char g_0000000148A392C0[];   // 0x0000000148A392C0
int sub_0000000144485F60(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000144485F60
void sub_00000001444FBC90(int, void*, void*, unsigned char*, void**, void*, int, int);   // 0x00000001444FBC90

// 0x00000001444863C0
int sub_00000001444863C0(Object_1444863C0* pArg1)
{
    Object_1444863C0_9* pLocal1 = (Object_1444863C0_9*)(&pArg1->n12000);
    int nLocal2 = 0;
    int nLocal3 = 0;
    do
    {
        int nLocal4 = 0;
        do
        {
            int nLocal5 = 0;
            do
            {
                int nLocal6 = 0;
                sub_00000001444FBC90(12, g_0000000148A39120, g_0000000148A38CE8, (unsigned char*)((Object_1444863C0_1*)((Object_1444863C0_2*)(&pArg1->a21130[nLocal3]) + nLocal4) + nLocal5), (void**)((Object_1444863C0_4*)((Object_1444863C0_5*)(&pArg1->a21970[nLocal3]) + nLocal4) + nLocal5), (Object_1444863C0_7*)((Object_1444863C0_8*)(&pLocal1->a242C[nLocal3]) + nLocal4) + nLocal5, 256, 1);
                do
                {
                    void* pLocal7 = (void**)((Object_1444863C0_4*)((Object_1444863C0_5*)(&pArg1->a21970[nLocal3]) + nLocal4) + nLocal5) + nLocal6;
                    unsigned char nLocal8 = ((unsigned char*)((Object_1444863C0_1*)((Object_1444863C0_2*)(&pArg1->a21130[nLocal3]) + nLocal4) + nLocal5))[nLocal6];
                    unsigned char nLocal9 = ((unsigned char*)((Object_1444863C0_11*)((Object_1444863C0_12*)(&pArg1->a1C575[nLocal3]) + nLocal4) + nLocal5))[nLocal6];
                    unsigned char nLocal10 = ((unsigned char*)((Object_1444863C0_14*)((Object_1444863C0_15*)((Object_1444863C0_16*)g_0000000148A392C0 + nLocal3) + nLocal4) + nLocal5))[nLocal6];
                    int nLocal11 = sub_0000000144485F60(pLocal7, nLocal9, nLocal8, nLocal10);
                    if (nLocal11 > 0)
                    {
                        nLocal2 += nLocal11;
                    }
                    ++nLocal6;
                } while (nLocal6 < 11);
                ++nLocal5;
            } while (nLocal5 < 3);
            ++nLocal4;
        } while (nLocal4 < 8);
        ++nLocal3;
    } while (nLocal3 < 4);
    return nLocal2;
}
