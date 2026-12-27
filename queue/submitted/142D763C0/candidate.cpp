#include "D2Assert.h"
#include "intrin.h"
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.


enum class E8 : unsigned char {};
struct Allocator_1436E8960;
struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_1403DB270_1;
struct Object_1403DC950;
struct Object_141565750_1;
struct Object_142D75CF0;
struct Object_142D7E260_1;
struct Object_142D86390;
struct Object_142D89820;
struct Object_142D90F30_2;
struct Object_1437AD320;
struct sub_0000000142E707A0_Record;
struct Object_142D763C0;
struct Object_142D763C0_1;
struct Object_142D763C0_2;
struct Object_142D763C0_3;
struct Object_142D763C0_4;
struct Object_142D763C0_5;
struct Object_142D763C0_5;
struct Object_142D763C0_7;
struct Object_142D763C0_8;
struct Object_142D763C0_9;
struct Object_142D763C0_10;
struct Object_142D763C0_11;
struct Object_142D763C0_12;
struct Object_142D763C0_13;
struct Object_142D763C0_14;
struct Object_142D763C0_15;
struct Object_142D763C0_16;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[38];
};
struct Object_142D763C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142D763C0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};
struct Object_142D763C0_2
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};
struct Object_142D763C0_3
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};
struct Object_142D763C0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0xA];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0xF];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x1];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x6];
};
struct Object_142D763C0_5
{
    void* _unk0x00[3];
};
struct Object_142D763C0_20 : Object_142D763C0_5
{
    Object_142D763C0_20() = default;
    Object_142D763C0_20(int, int, int);
    void* _unk0x18[1];
};
struct Object_142D763C0_7
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_142D763C0_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x9];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x6];
    unsigned char n50;                  // 0x50
};
struct Object_142D763C0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142D763C0_10
{
    int _unk0x00[3];
};
struct Object_142D763C0_11
{
    char _unk0x00[0x1AA];
    E8 n1AA;                            // 0x1AA
};
struct Object_142D763C0_12
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D763C0_13
{
    char _unk0x00[0x31];
    unsigned char n31;                  // 0x31
};
struct Object_142D763C0_14
{
    void* a[6];
};
struct Object_142D763C0_15
{
};
struct Object_142D763C0_16
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Interface_142D763C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void* vf15();
};

struct Class_142D89820
{
    Object_142D763C0_20 sub_0000000142D89820(void*, void*);   // 0x0000000142D89820
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
extern char g_00000001479D0D01[];   // 0x00000001479D0D01
extern void* g_0000000149A64D38;   // 0x0000000149A64D38
extern char g_000000014B01C8B0[];   // 0x000000014B01C8B0
extern char g_000000014B01C918[];   // 0x000000014B01C918
// iblis: differs only its bytes are used here
extern char g_000000014B01C968[];   // 0x000000014B01C968
extern char g_000000014B01C970[];   // 0x000000014B01C970
extern char g_000000014B01C978[];   // 0x000000014B01C978
extern char g_000000014B01C980[];   // 0x000000014B01C980
extern char g_000000014B01C9C8[];   // 0x000000014B01C9C8
extern char g_000000014B01C9D0[];   // 0x000000014B01C9D0
extern Object_142D90F30_2* g_000000014B01CA00;   // 0x000000014B01CA00
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_00000001403D9C60(Object_1403DC950*);   // 0x00000001403D9C60
void* sub_00000001403DB270(Object_1403DB270_1*);   // 0x00000001403DB270
bool sub_00000001403EBA40(int);   // 0x00000001403EBA40
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
bool sub_000000014052CFF0(void*, void*, void*, int);   // 0x000000014052CFF0
bool sub_0000000140A12BE0(void*, void*, void*, int);   // 0x0000000140A12BE0
void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_000000014101D930(void*);   // 0x000000014101D930
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014144BA10(void*, void*, void*, int);   // 0x000000014144BA10
void* sub_00000001415616F0(void*);   // 0x00000001415616F0
void* sub_0000000141561790(void*);   // 0x0000000141561790
bool sub_0000000141564470(D2AssertSite*, const void*);   // 0x0000000141564470
// iblis: differs the variables are handed on by their address
void sub_0000000141565750(void*, Object_141565750_1*, void*, void*);   // 0x0000000141565750
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
int sub_0000000142D75CF0(Object_142D75CF0*, unsigned char);   // 0x0000000142D75CF0
Object_142D763C0_14 sub_0000000142D7E260(Object_142D7E260_1*);   // 0x0000000142D7E260
// iblis: differs it hands back a struct
void* sub_0000000142D833F0(void*, void*, int, int, int, void*);   // 0x0000000142D833F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142D86390(Object_142D86390*);   // 0x0000000142D86390
void sub_0000000142D8BFC0(void*, void*);   // 0x0000000142D8BFC0
void* sub_0000000142D8D9A0(void*);   // 0x0000000142D8D9A0
void sub_0000000142D8ECF0(void*);   // 0x0000000142D8ECF0
void* sub_0000000142D8FC60(void*);   // 0x0000000142D8FC60
void* sub_0000000142D993A0(void*);   // 0x0000000142D993A0
void* sub_0000000142D99D10(void*);   // 0x0000000142D99D10
void sub_0000000142D9D850(void*, void*);   // 0x0000000142D9D850
void sub_0000000142D9DAF0(void*, void*);   // 0x0000000142D9DAF0
void* sub_00000001432872A0(void*, const Object_142D763C0_14&);   // 0x00000001432872A0
// iblis: differs the caller takes 8 bytes
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
bool bcDecodeBase64(void*, Object_1437AD320*, void*, void*);   // 0x00000001437AD320
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x0000000142D763C0
void sub_0000000142D763C0(void* pArg1, Object_142D763C0_13* pArg2)
{
    void* pLocal1 = (void*)25165824;
    sub_0000000141565750(g_000000014B01C918, (Object_141565750_1*)bc::AllocatorInstance(), (void*)25165824, (void*)"Texture Cache TextureData Pool");
    char aLocal2[96];
    sub_0000000140354060((Object_140354060*)aLocal2, 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)aLocal2, Object_1403558F0(g_0000000149A64D38)))
    {
        Object_142D763C0* pLocal3 = (Object_142D763C0*)sub_00000001403D9C60((Object_1403DC950*)aLocal2);
        for (; pLocal3 != sub_00000001403DB270((Object_1403DB270_1*)aLocal2); pLocal3 = (Object_142D763C0*)(&pLocal3->n10))
        {
            void* pLocal4;
            sub_000000014144BA10(pLocal3, (void*)"filename", &pLocal4, 0);
            int nLocal5;
            sub_000000014052CCF0(pLocal3, (void*)"width", &nLocal5, 0);
            int nLocal6;
            sub_000000014052CCF0(pLocal3, (void*)"height", &nLocal6, 0);
            int nLocal7;
            sub_000000014052CCF0(pLocal3, (void*)"depth", &nLocal7, 0);
            Object_142D763C0_1 tLocal8;
            sub_000000014052CCF0(pLocal3, (void*)"type", &tLocal8, 0);
            int nLocal9;
            sub_000000014052CCF0(pLocal3, (void*)"levels", &nLocal9, 0);
            Object_142D763C0_2 tLocal10;
            sub_000000014052CCF0(pLocal3, (void*)"format", &tLocal10, 0);
            Object_142D763C0_3 tLocal11;
            sub_000000014052CCF0(pLocal3, (void*)"layoutType", &tLocal11, 0);
            void* pLocal12;
            sub_0000000140A12BE0(pLocal3, (void*)"layoutData", &pLocal12, 0);
            unsigned char nLocal13 = 0;
            sub_000000014052CFF0(pLocal3, (void*)"treatAsDecal", &nLocal13, 0);
            int nLocal14 = 0;
            void* pLocal15 = g_00000001479D0D01;
            bool nLocal16 = sub_000000014052CCF0(pLocal3, (void*)"thumbnailMip", &nLocal14, 0) && sub_000000014144BA10(pLocal3, (void*)"thumbnailBase64", &pLocal15, 0);
            Object_142D763C0_4 tLocal17;
            tLocal17.n00 = 2;
            tLocal17.n04 = sub_0000000141023070(1, 8);
            tLocal17.n08 = 31;
            sub_000000014101D930(&tLocal17.n09);
            tLocal17.n14 = 0;
            tLocal17.n18 = 0;
            tLocal17.n1C = 1;
            tLocal17.n20 = 1;
            tLocal17.n24 = 1;
            tLocal17.n28 = 0;
            __stosb((unsigned char*)(&tLocal17.n2C), 0, 16);
            tLocal17.n3C = 0;
            tLocal17.n3D = 0;
            tLocal17.n3E = 0;
            __stosb((unsigned char*)(&tLocal17.n40), 0, 8);
            sub_000000014101D1C0(&tLocal17.n40);
            tLocal17.n48 = 1;
            tLocal17.n49 = 0;
            char aLocal18[19];
            sub_0000000142D8D9A0(aLocal18);
            Object_142D763C0_5 tLocal19;
            tLocal19 = ((Class_142D89820*)g_000000014B01C980)->sub_0000000142D89820(&pLocal4, &tLocal17);
            sub_0000000142D8ECF0(&tLocal17);
            Object_142D763C0_8* pLocal20 = (Object_142D763C0_8*)(&((Object_142D763C0_7*)sub_0000000142D8FC60(&tLocal19))->nB8);
            pLocal20->n00 = tLocal8.n00;
            pLocal20->n08 = tLocal10.n00;
            Object_142D763C0_9 tLocal21;
            tLocal21.n00 = nLocal5;
            tLocal21.n04 = nLocal6;
            tLocal21.n08 = nLocal7;
            *(Object_142D763C0_10*)(&pLocal20->n14) = *(Object_142D763C0_10*)(&tLocal21);
            pLocal20->n20 = 1;
            pLocal20->n24 = nLocal9;
            pLocal20->n28 = 0;
            pLocal20->n04 = sub_0000000141023070(sub_0000000141023070(1, 8), 16);
            pLocal20->n09 = tLocal11.n00;
            memcpy(&pLocal20->n0A, &pLocal12, 8);
            pLocal20->n48 = nLocal13;
            if (nLocal16)
            {
                void* pLocal22 = (void*)strlen((const char*)pLocal15);
                if (pLocal22 > (void*)0)
                {
                    pLocal20->n49 = (unsigned char)sub_00000001403EBA40(nLocal14);
                    void* pLocal23 = sub_0000000142D993A0(pLocal22);
                    void* pLocal24 = &pLocal20->n50;
                    sub_0000000142D9DAF0(pLocal24, pLocal23);
                    void* pLocal25 = pLocal15;
                    void* pLocal26 = sub_0000000142D99D10(&pLocal20->n50);
#line 2123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
                    BC_VERIFY_WITH(bcDecodeBase64(pLocal26, (Object_1437AD320*)(&pLocal23), pLocal25, pLocal22), "bcDecodeBase64(desc.thumbnailData.data(), &decodedSize, thumbnailData, b64Size)", "filename", sub_0000000141564470, &pLocal4);
                    void* pLocal27 = &pLocal20->n50;
                    sub_0000000142D9DAF0(pLocal27, pLocal23);
                }
            }
        }
    }
    else
    {
        LogWrite("Textures", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x853, "Failed to open %s. All texture loads will be blocking.", g_0000000149A64D38);
    }
    void* pLocal28 = sub_0000000141561790(g_000000014B01C918);
    void* pLocal29 = sub_00000001415616F0(g_000000014B01C918);
    LogWrite("TextureCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x859, "Texture memory usage for cache: %zu / %zu (%.2f)", pLocal28, pLocal29, (double)((float)(unsigned long long)pLocal28 / (float)(unsigned long long)pLocal29 * 100.0f));
    sub_0000000142D9D850(g_000000014B01C8B0, (void*)1024);
    Object_142D763C0_12* pLocal30 = (Object_142D763C0_12*)sub_0000000142B782F0();
    if (((Object_142D763C0_11*)((Interface_142D763C0*)pLocal30->p10)->vf15())->n1AA != E8() && pArg2->n31)
    {
        g_000000014B01CA00 = (Object_142D90F30_2*)sub_00000001432872A0(pLocal30->p10, sub_0000000142D7E260((Object_142D7E260_1*)pLocal30));
    }
    void* pLocal31;
    sub_0000000142D8BFC0(&pLocal31, &pLocal30);
    Object_142D763C0_15 tLocal33 = {};
    void* pLocal32;
    sub_0000000142C86FC0(&pLocal32, sub_0000000142D833F0(&pLocal31, (void*)"Global Invalid Texture", 64, 64, 1, &tLocal33));
    ((Class_1412CFB90*)g_000000014B01C9C8)->operator=(&pLocal32);
    ((Temp_1410668D0*)(&pLocal32))->Temp_1410668D0::~Temp_1410668D0();
    void* pLocal34;
    sub_0000000142C86FC0(&pLocal34, sub_0000000142D833F0(&pLocal31, (void*)"Global Invalid 3D Texture", 32, 32, 32, &tLocal33));
    ((Class_1412CFB90*)g_000000014B01C9D0)->operator=(&pLocal34);
    ((Temp_1410668D0*)(&pLocal34))->Temp_1410668D0::~Temp_1410668D0();
    void* pLocal35;
    sub_0000000142C86FC0(&pLocal35, sub_0000000142D86390((Object_142D86390*)g_000000014B01C918));
    ((Class_1412CFB90*)g_000000014B01C968)->operator=(&pLocal35);
    ((Temp_1410668D0*)(&pLocal35))->Temp_1410668D0::~Temp_1410668D0();
    ((Object_142D763C0_16*)sub_000000014106B4B0(g_000000014B01C968))->n24 = 1;
    void* pLocal36 = sub_000000014106B4B0(g_000000014B01C968);
    sub_0000000142D75CF0((Object_142D75CF0*)pLocal36, 0);
    void* pLocal37;
    sub_0000000142C86FC0(&pLocal37, sub_0000000142D833F0(&pLocal31, (void*)"Global Invalid Terrain Chunk Texture", 0x400, 0x400, 1, &tLocal33));
    ((Class_1412CFB90*)g_000000014B01C978)->operator=(&pLocal37);
    ((Temp_1410668D0*)(&pLocal37))->Temp_1410668D0::~Temp_1410668D0();
    void* pLocal38;
    sub_0000000142C86FC0(&pLocal38, sub_0000000142D833F0(&pLocal31, (void*)"Global Invalid Terrain Noise Texture", 512, 512, 1, &tLocal33));
    ((Class_1412CFB90*)g_000000014B01C970)->operator=(&pLocal38);
    ((Temp_1410668D0*)(&pLocal38))->Temp_1410668D0::~Temp_1410668D0();
    sub_0000000140355D20((Object_140355D20*)aLocal2);
}
