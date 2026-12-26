// iblis: std:c++17
#include "D2Assert.h"
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// A check whose report gets a message and the variables it speaks of.



struct Object_14033A3B0;
struct Object_14069E5D0;
struct Object_1419F3AF0;
struct Object_1419F4010;
struct Object_1419F4170;
struct Object_143EB2290;
struct Object_143EB2290_3;
struct Object_143EB2310;
struct Object_143EB23D0;
struct Object_143EB23D0_1;
struct Object_143EB23D0_2;
struct Object_143EB27E0;
struct Object_143EB27E0_1;
struct Object_143EB27E0_5;
struct Object_143EB2BE0;
struct Object_143EB2BE0_4;
struct Object_143EB3050;
struct Object_143EB30C0;
struct Object_143EB30C0_1;
struct Object_143EB30C0_2;
struct Object_143EB4530;
struct Object_143EB4670;
struct Object_143EB4710;
struct Object_143EB0990;
struct Object_143EB0990_1;
struct Object_143EB0990_2;
struct Object_143EB0990_3;
struct Object_143EB0990_4;
struct Object_143EB0990_5;
struct Object_143EB0990_6;
struct Object_143EB0990_7;
struct Object_143EB0990_8;
struct Object_143EB0990_9;
struct Object_143EB0990_10;
struct Object_143EB0990_11;
struct Object_143EB0990_12;
struct Object_143EB0990_13;
struct Object_143EB0990_14;
struct Object_143EB0990_15;
struct Object_143EB0990_16;
struct Object_143EB0990_16;
struct Object_143EB0990_16;
struct Object_143EB0990_16;
struct Object_143EB0990_16;
struct Object_143EB0990_16;
struct Object_143EB0990_22;
struct Object_143EB0990_16;
struct Object_143EB0990_24;
struct Object_143EB0990_25;
struct Object_143EB0990_26;
struct Object_143EB0990_27;
struct Object_143EB0990_28;
struct Object_143EB0990_29;
struct Object_143EB0990_30;
struct Object_143EB0990_31;
struct Object_143EB0990
{
    void* _unk0x00[2];
};
struct Object_143EB0990_1
{
    long long _unk0x00[15004];
};
struct Bytes_143EB0990
{
    long long _unk0x00[32772];
};
struct Blocks_143EB0990
{
    long long _unk0x00[22504];
};
struct Object_143EB0990_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_143EB0990_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int a1C[1];
};
struct Object_143EB0990_4
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    unsigned long long n10;             // 0x10
    void* _unk0x18[2];
};
struct Object_143EB0990_5
{
    unsigned int n00;                   // 0x00
};
struct Object_143EB0990_6
{
    int n00;                            // 0x00
};
struct Object_143EB0990_7
{
    char _unk0x00[0x8];
    int a08[1];
};
struct Object_143EB0990_8
{
    long long _unk0x00[1796];
};
struct Object_143EB0990_9
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_143EB0990_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_143EB0990_11
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_143EB0990_12
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    void* p18;                          // 0x18
};
struct Object_143EB0990_13
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int _unk0x20;
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* _unk0x30[1];
};
struct Object_143EB0990_14
{
    long long _unk0x00[34];
};
struct Object_143EB0990_15
{
    long long _unk0x00[34];
};
struct Object_143EB0990_16
{
    void* _unk0x00[5];
};
struct Object_143EB0990_22
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_143EB0990_24
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_143EB0990_25
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x14];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_143EB0990_26
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[2];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[1];
};
struct Object_143EB0990_27
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Object_143EB0990_28
{
    void* _unk0x00[4];
};
struct Object_143EB0990_29
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned int n1C;                   // 0x1C
    char a20[4];
    char a24[1];
};
struct Object_143EB0990_30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0xC];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_143EB0990_31
{
    unsigned char n00;                  // 0x00
};

struct Value_143507EC0_1
{
    ~Value_143507EC0_1();   // 0x0000000140490CA0
    void* _unk0x00[1];
};
extern char g_00000001489AF320[];   // 0x00000001489AF320
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* Extra3_1419A3A30(void*);   // 0x0000000140383E30
void* data(void*);   // 0x0000000140486430
void* sub_0000000140490630(void*, void*);   // 0x0000000140490630
void* sub_00000001404909C0(void*, void*);   // 0x00000001404909C0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
void sub_0000000141434B20(int*);   // 0x0000000141434B20
bool sub_0000000141714A30(D2AssertSite*, const char*, const void*);   // 0x0000000141714A30
// iblis: differs the variables are handed on by their address
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
void sub_00000001419F4010(Object_1419F4010*, long long);   // 0x00000001419F4010
void sub_00000001419F4170(Object_1419F4170*);   // 0x00000001419F4170
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the library's own name and prototype
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" unsigned long long strlen(const char*);
extern "C" void exit(int);
int sub_0000000143EB1DB0(void*, int, int);   // 0x0000000143EB1DB0
int CodecDccNextCell(void*, void*);   // 0x0000000143EB1E60
// iblis: differs the library's own name and prototype
int CodecDccFirstCell(Object_143EB2290*, Object_143EB2290_3*);   // 0x0000000143EB2290
void sub_0000000143EB2310(Object_143EB2310*);   // 0x0000000143EB2310
void sub_0000000143EB23D0(Object_143EB23D0*, Object_143EB23D0_2*, Object_143EB23D0_1*, int);   // 0x0000000143EB23D0
void sub_0000000143EB2690(int*, void*, void*);   // 0x0000000143EB2690
void CODEC_DecodeCell(Object_143EB27E0_1*, void*, Object_143EB27E0*, void*, Object_143EB27E0_5*);   // 0x0000000143EB27E0
void CodecDccDecodeCells(void*, void*, void*, void*, void*, void*, void*, Object_143EB2BE0*, Object_143EB2BE0_4*);   // 0x0000000143EB2BE0
void sub_0000000143EB3050(Object_143EB3050*, void*);   // 0x0000000143EB3050
int sub_0000000143EB30C0(Object_143EB30C0_1*, Object_143EB30C0_2*, Object_143EB30C0*);   // 0x0000000143EB30C0
bool sub_0000000143EB4030(D2AssertSite*, const void*);   // 0x0000000143EB4030
// iblis: differs the variables are handed on by their address
void* sub_0000000143EB4280(void*, unsigned long long);   // 0x0000000143EB4280
void* sub_0000000143EB44F0(void*);   // 0x0000000143EB44F0
void* sub_0000000143EB4520(void*);   // 0x0000000143EB4520
void* sub_0000000143EB4530(Object_143EB4530*, unsigned long long, void*);   // 0x0000000143EB4530
void sub_0000000143EB45D0(void*, void*, void*);   // 0x0000000143EB45D0
void* sub_0000000143EB4670(Object_143EB4670*, void*, void*);   // 0x0000000143EB4670
void* sub_0000000143EB4710(Object_143EB4710*, void*, void*);   // 0x0000000143EB4710
void sub_0000000143EB4830(void*);   // 0x0000000143EB4830
void sub_0000000143EB4850(void*);   // 0x0000000143EB4850
void sub_0000000143EB4870(void*);   // 0x0000000143EB4870
void sub_0000000143EB4890(void*);   // 0x0000000143EB4890
void* sub_0000000143EB48F0(void*, void*);   // 0x0000000143EB48F0
void* sub_0000000143EB4960(void*, void*);   // 0x0000000143EB4960
void* sub_0000000143EB5640(void*);   // 0x0000000143EB5640
void* sub_0000000143EB5660(void*);   // 0x0000000143EB5660
void* sub_0000000143EB5680(void*);   // 0x0000000143EB5680
void* sub_0000000143EB5740(void*);   // 0x0000000143EB5740
void* sub_0000000143EB5760(void*);   // 0x0000000143EB5760

// 0x0000000143EB0990
void* CodecDecompressDirections(void* pArg1, void* pArg2, void* pArg3, Object_143EB0990_3* pArg4, Object_143EB0990_7* pArg5, int nArg6, int nArg7, Object_143EB0990_5* pArg8, void* pArg9)
{
    Object_143EB0990 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489AF320, 1);
    unsigned long long nLocal2 = strlen((const char*)pArg9);
    void* pLocal3 = pArg9;
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    unsigned char nLocal5;
    Object_143EB0990_1 tLocal4;
    sub_0000000143EB4530((Object_143EB4530*)(&tLocal4), 0x1D4C0, Extra3_1419A3A30(&nLocal5));
    unsigned char nLocal7;
    Bytes_143EB0990 tBytes;
    sub_0000000143EB45D0(&tBytes, (void*)262144, Extra3_1419A3A30(&nLocal7));
    void* pLocal8 = pArg2;
    Object_143EB0990_2 tLocal9;
    tLocal9.n00 = pArg4->n04;
    tLocal9.n08 = pArg4->n14;
    tLocal9.n0C = pArg4->n18;
    tLocal9.n04 = pArg4->n08;
    char aLocal10[2048];
    if (tLocal9.n0C > 256)
    {
        SStrPrintf((char*)aLocal10, 0x800, "Sprite Decompression Error -- FILENAME:%s   EXP: (sprite.cellsPerDirection > LOCAL_MAX_CELLS)   VALUE: sprite.cellsPerDirection == %d   FILE: %s   LINE: %d", pArg9, tLocal9.n0C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 813);
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
        BC_ASSERT_WITH(false, "0", "szTemp", sub_0000000143EB4030, aLocal10);
        exit(-1);
    }
    Object_143EB0990_4 tLocal11;
    sub_00000001419F3AF0((Object_1419F3AF0*)(&tLocal11), pLocal8, (long long)pArg3);
    pArg8->n00 = 0;
    int nLocal12 = nArg6;
    for (; nLocal12 < nArg6 + nArg7; ++nLocal12)
    {
        int nLocal13 = ((Object_143EB0990_6*)((char*)(&((char*)pLocal8)[(unsigned int)pArg4->a1C[nLocal12]]) - (unsigned long long)(unsigned int)pArg4->a1C[nArg6]))->n00;
        pArg5->a08[nLocal12] = pArg8->n00;
        pArg8->n00 += nLocal13;
    }
    void* pLocal14;
    sub_00000001404909C0(&pLocal14, (void*)(unsigned long long)pArg8->n00);
    Object_143EB0990_29* pLocal15 = (Object_143EB0990_29*)sub_0000000140491150(&pLocal14);
    int nLocal16 = nArg6;
    for (; nLocal16 < nArg6 + nArg7; ++nLocal16)
    {
        int nLocal17 = BITMANIP_Read(&tLocal11, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 837);
        int nLocal18 = BITMANIP_Read(&tLocal11, (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 838);
        unsigned int nLocal19 = BITMANIP_Read(&tLocal11, (void*)28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 839);
        unsigned char nLocal21;
        Object_143EB0990_8 tLocal20;
        sub_0000000143EB4710((Object_143EB4710*)(&tLocal20), (void*)(long long)tLocal9.n0C, sub_0000000143EB4520(&nLocal21));
        int nLocal22 = nLocal19 & 15;
        int nLocal23 = nLocal19 >> 4 & 15;
        int nLocal24 = nLocal19 >> 8 & 15;
        int nLocal25 = nLocal19 >> 12 & 15;
        int nLocal26 = nLocal19 >> 16 & 15;
        int nLocal27 = nLocal19 >> 20 & 15;
        int nLocal28 = nLocal19 >> 24 & 15;
        int nLocal29 = 0;
        int nLocal30 = 0;
        void* pLocal31 = &tLocal20;
        Object_143EB0990_9* pLocal32 = (Object_143EB0990_9*)sub_0000000143EB5640(pLocal31);
        void* pLocal33 = sub_0000000143EB5740(pLocal31);
        for (; pLocal32 != pLocal33; pLocal32 = (Object_143EB0990_9*)(&pLocal32->n38))
        {
            Object_143EB0990_10* pLocal34 = (Object_143EB0990_10*)pLocal32;
            pLocal34->n00 = sub_0000000143EB1DB0(&tLocal11, nLocal22, 0);
            pLocal34->n04 = sub_0000000143EB1DB0(&tLocal11, nLocal23, 0);
            pLocal34->n08 = sub_0000000143EB1DB0(&tLocal11, nLocal24, 0);
            pLocal34->n0C = sub_0000000143EB1DB0(&tLocal11, nLocal25, 1);
            pLocal34->n10 = sub_0000000143EB1DB0(&tLocal11, nLocal26, 1);
            pLocal34->n14 = sub_0000000143EB1DB0(&tLocal11, nLocal27, 0);
            pLocal34->p18 = 0;
            pLocal34->n20 = sub_0000000143EB1DB0(&tLocal11, nLocal28, 0);
            pLocal34->p28 = 0;
            pLocal34->n30 = 0;
            pLocal34->n34 = BITMANIP_Read(&tLocal11, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 867);
            nLocal30 += pLocal34->n14;
            nLocal29 += (long long)((long long)pLocal34->n20 + 35 + (long long)pLocal34->n14);
        }
        if (nLocal30)
        {
            sub_00000001419F4170((Object_1419F4170*)(&tLocal11));
            void* pLocal35 = (char*)tLocal11.p00 + tLocal11.n10;
            void* pLocal36 = &tLocal20;
            Object_143EB0990_11* pLocal37 = (Object_143EB0990_11*)sub_0000000143EB5640(pLocal36);
            void* pLocal38 = sub_0000000143EB5740(pLocal36);
            for (; pLocal37 != pLocal38; pLocal37 = (Object_143EB0990_11*)(&pLocal37->n38))
            {
                Object_143EB0990_12* pLocal39 = (Object_143EB0990_12*)pLocal37;
                if (pLocal39->n14)
                {
                    pLocal39->p18 = pLocal35;
                    pLocal35 = &((char*)pLocal35)[pLocal39->n14];
                }
            }
            sub_00000001419F4010((Object_1419F4010*)(&tLocal11), (long long)(nLocal30 << 3));
        }
        Object_143EB0990_13 tLocal40;
        sub_0000000143EB23D0((Object_143EB23D0*)(&tLocal9), (Object_143EB23D0_2*)sub_0000000143EB5680(&tLocal20), (Object_143EB23D0_1*)(&tLocal40), nLocal16);
        sub_0000000143EB2310((Object_143EB2310*)(&tLocal40));
        if (tLocal40.n24 > 256)
        {
            SStrPrintf((char*)aLocal10, 0x800, "Sprite Decompression Error -- FILENAME:%s   EXP: (dims.cellCount > LOCAL_MAX_CELLS)   VALUE: dims.cellCount == %d   FILE: %s   LINE: %d", pArg9, tLocal40.n24, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 900);
#line 901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
            BC_ASSERT_WITH(false, "0", "szTemp", sub_0000000143EB4030, aLocal10);
            exit(-1);
        }
        if (tLocal40.n2C > 0x15F9)
        {
            SStrPrintf((char*)aLocal10, 0x800, "Sprite Decompression Error -- FILENAME:%s   EXP: (dims.blocksPerFrame > LOCAL_BLOCK_CACHE)   VALUE: dims.blocksPerFrame == %d   FILE: %s   LINE: %d", pArg9, tLocal40.n2C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 909);
#line 910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
            BC_ASSERT_WITH(false, "0", "szTemp", sub_0000000143EB4030, aLocal10);
            exit(-1);
        }
        if (tLocal40.n28 > 0x10000)
        {
            SStrPrintf((char*)aLocal10, 0x800, "Sprite Decompression Error -- FILENAME:%s   EXP: (dims.blockCount > LOCAL_MAX_BLOCKS_TOTAL)   VALUE: dims.blockCount == %d   FILE: %s   LINE: %d", pArg9, tLocal40.n28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 918);
#line 919 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
            BC_ASSERT_WITH(false, "0", "szTemp", sub_0000000143EB4030, aLocal10);
            exit(-1);
        }
        Blocks_143EB0990 tBlocks;
        unsigned char nLocal42;
        sub_0000000143EB4670((Object_143EB4670*)(&tBlocks), (void*)(long long)tLocal40.n2C, sub_0000000143EB44F0(&nLocal42));
        int nLocal43 = 0;
        int nLocal44 = 0;
        int nLocal45 = 0;
        int nLocal46 = 0;
        if (nLocal18 & 2)
        {
            nLocal43 = BITMANIP_Read(&tLocal11, (void*)20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 932);
        }
        nLocal44 = BITMANIP_Read(&tLocal11, (void*)20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 933);
        if (nLocal18 & 1)
        {
            nLocal45 = BITMANIP_Read(&tLocal11, (void*)20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 936);
            nLocal46 = BITMANIP_Read(&tLocal11, (void*)20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 937);
        }
        int nLocal47 = 0;
        int aLocal48[8];
        for (; nLocal47 < 8; ++nLocal47)
        {
            aLocal48[nLocal47] = BITMANIP_Read(&tLocal11, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 944);
        }
        Object_143EB0990_14 tLocal49;
        Object_143EB0990_15 tLocal50;
        sub_0000000143EB2690((int*)aLocal48, &tLocal49, &tLocal50);
        Object_143EB0990_16 tLocal51;
        tLocal51 = *(Object_143EB0990_16*)(&tLocal11);
        sub_00000001419F4010((Object_1419F4010*)(&tLocal11), (long long)nLocal43);
        Object_143EB0990_16 tLocal52;
        tLocal52 = *(Object_143EB0990_16*)(&tLocal11);
        sub_00000001419F4010((Object_1419F4010*)(&tLocal11), (long long)nLocal44);
        Object_143EB0990_16 tLocal53;
        tLocal53 = *(Object_143EB0990_16*)(&tLocal11);
        sub_00000001419F4010((Object_1419F4010*)(&tLocal11), (long long)nLocal45);
        Object_143EB0990_16 tLocal54;
        tLocal54 = *(Object_143EB0990_16*)(&tLocal11);
        sub_00000001419F4010((Object_1419F4010*)(&tLocal11), (long long)nLocal46);
        Object_143EB0990_16 tLocal55;
        tLocal55 = *(Object_143EB0990_16*)(&tLocal11);
        long long nLocal56 = 0;
        Object_143EB0990_22 tLocal57;
        tLocal57.p00 = data(&tBytes);
        tLocal57.n08 = 0;
        Object_143EB0990_16 tLocal58;
        tLocal58 = tLocal51;
        CodecDccDecodeCells(&tLocal40, sub_0000000143EB5660(&tBlocks), nLocal43 ? &tLocal58 : 0, &tLocal52, nLocal45 ? &tLocal53 : 0, nLocal46 ? &tLocal54 : 0, &tLocal55, (Object_143EB2BE0*)(&tLocal57), (Object_143EB2BE0_4*)(&nLocal56));
        sub_00000001419F4010((Object_1419F4010*)(&tLocal11), nLocal56);
        sub_0000000143EB3050((Object_143EB3050*)(&tLocal57), &tLocal50);
        if (tLocal40.n18 * tLocal40.n1C > 0x1D4C0)
        {
            SStrPrintf((char*)aLocal10, 0x800, "Sprite Decompression Error -- FILENAME:%s   EXP: (dims.width * dims.height > LOCAL_IMAGE_CACHE)   VALUE: dims.width == %d   dims.height == %d   FILE: %s   LINE: %d", pArg9, tLocal40.n18, tLocal40.n1C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 989);
#line 990 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
            BC_ASSERT_WITH(false, "0", "szTemp", sub_0000000143EB4030, aLocal10);
            exit(-1);
        }
        void* pLocal59 = &tLocal20;
        Object_143EB0990_24* pLocal60 = (Object_143EB0990_24*)sub_0000000143EB5640(pLocal59);
        void* pLocal61 = sub_0000000143EB5740(pLocal59);
        for (; pLocal60 != pLocal61; pLocal60 = (Object_143EB0990_24*)(&pLocal60->n38))
        {
            Object_143EB0990_25* pLocal62 = (Object_143EB0990_25*)pLocal60;
            int nLocal63 = pLocal62->n0C - tLocal40.n10;
            int nLocal64 = pLocal62->n10 - tLocal40.n14 - (pLocal62->n34 ? 0 : pLocal62->n08);
#line 999 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
            D2_ASSERT_TEXT(nLocal63 >= 0, "left >= 0");
#line 1000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
            D2_ASSERT_TEXT(nLocal64 >= 0, "top >= 0");
            pLocal62->p28 = sub_0000000140AEC9F0(&tLocal4, (void*)(long long)(nLocal64 * tLocal40.n18 + nLocal63));
            pLocal62->n30 = tLocal40.n18;
        }
        void* pLocal65 = tLocal57.p00;
        Object_143EB0990_26 tLocal66;
        if (CodecDccFirstCell((Object_143EB2290*)(&tLocal40), (Object_143EB2290_3*)(&tLocal66)))
        {
            int nLocal67 = 0;
            void* pLocal68 = sub_0000000143EB5760(&tBlocks);
            void* pLocal69 = sub_0000000143EB5660(&tBlocks);
            sub_0000000143EB4280(pLocal69, (unsigned long long)pLocal68);
            int nLocal71;
            do
            {
                Object_143EB0990_27 tLocal70;
                tLocal70.p00 = pLocal65;
                tLocal70.p08 = &((char*)tLocal66.p18)[tLocal66.n38];
                tLocal70.n10 = tLocal66.n20;
                tLocal70.n14 = tLocal66.n3C;
                tLocal70.n18 = tLocal66.n40;
                CODEC_DecodeCell((Object_143EB27E0_1*)(&tLocal70), &tLocal11, (Object_143EB27E0*)sub_0000000143EB48F0(&tBlocks, (void*)(long long)tLocal66.n28), nLocal43 ? &tLocal51 : 0, (Object_143EB27E0_5*)(&pLocal65));
                *(Object_143EB0990_28*)sub_0000000143EB48F0(&tBlocks, (void*)(long long)tLocal66.n28) = *(Object_143EB0990_28*)(&tLocal70);
                nLocal71 = CodecDccNextCell(&tLocal40, &tLocal66);
                if (tLocal66.n00 != nLocal67)
                {
                    Object_143EB0990_30* pLocal72 = (Object_143EB0990_30*)sub_0000000143EB4960(&tLocal20, (void*)(long long)nLocal67);
                    pLocal15->n00 = pLocal72->n00;
                    pLocal15->n04 = pLocal72->n04;
                    pLocal15->n08 = pLocal72->n08;
                    pLocal15->n0C = pLocal72->n0C;
                    pLocal15->n10 = pLocal72->n10;
                    pLocal15->n1C = pLocal72->n20;
                    pLocal15->n14 = 0;
                    sub_0000000141434B20((int*)(&pLocal15->n18));
#line 1047 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
                    D2_ASSERT_TEXT(pLocal72->p28, "curcell.image");
                    if (!sub_0000000143EB30C0((Object_143EB30C0_1*)pLocal72, (Object_143EB30C0_2*)pLocal15, (Object_143EB30C0*)(&pLocal15->a20[0])))
                    {
                        LogWrite("Codec", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 0x41B, "Sprite Decompression Error -- File:%s", pArg9);
                        LogWrite("Codec", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 0x41C, "Dir:%d  Cell#:%d  Wid:%u  Ht:%u  OffX:%d  OffY:%d", nLocal16, tLocal66.n00, pLocal15->n04, pLocal15->n08, pLocal15->n0C, pLocal15->n10);
                        LogWrite("Codec", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 0x41D, "ControlSize:%u", pLocal15->n1C);
                        int nLocal73 = 0;
                        unsigned long long nLocal74 = 0;
                        for (; (void*)nLocal74 < pArg3; ++nLocal74)
                        {
                            nLocal73 += ((Object_143EB0990_31*)((char*)pLocal8 + nLocal74))->n00;
                        }
                        LogWrite("Codec", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 0x422, "Buffer -- Len:%zu  Checksum:%u", pArg3, nLocal73);
#line 1060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
                        BC_ASSERT_WITH(false, "false", "\"Error decompressing sprite - Possible corruption in data file:\"", sub_0000000141714A30, "Error decompressing sprite - Possible corruption in data file:", &pArg9);
                    }
                    pLocal15 = (Object_143EB0990_29*)((char*)(&pLocal15->a24[pLocal15->n1C]) + pLocal15->n14 + -1);
                    nLocal67 = tLocal66.n00;
                }
            } while (nLocal71);
        }
        sub_00000001419F4170((Object_1419F4170*)(&tLocal11));
        sub_0000000143EB4870(&tBlocks);
        sub_0000000143EB4890(&tLocal20);
    }
    sub_0000000140490630(pArg1, &pLocal14);
    ((Value_143507EC0_1*)(&pLocal14))->Value_143507EC0_1::~Value_143507EC0_1();
    sub_0000000143EB4850(&tBytes);
    sub_0000000143EB4830(&tLocal4);
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
