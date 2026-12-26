// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14041C6A0;
struct Object_1419FAAF0;
struct Object_140414AF0;
struct Object_140414AF0_1;
struct Object_140414AF0_2;
struct Object_140414AF0_3;
struct Object_140414AF0_4;
struct Object_140414AF0
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    int _unk0x1C;
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    unsigned int n6C;                   // 0x6C
    unsigned int n70;                   // 0x70
    unsigned int n74;                   // 0x74
    unsigned int n78;                   // 0x78
    int _unk0x7C;
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[2];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[2];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[2];
    unsigned char nC8;                  // 0xC8
    unsigned char _unk0xC9;
    unsigned short _unk0xCA;
    int _unk0xCC;
    void* _unk0xD0[2];
};
struct Object_140414AF0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};
struct Object_140414AF0_2
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
    char _unk0x50[0x8];
};
struct Object_140414AF0_3
{
    short n00;                          // 0x00
};
struct Object_140414AF0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern char g_0000000149D3B350[];   // 0x0000000149D3B350
extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
void sub_0000000140413E40(unsigned short, void*, void*, int);   // 0x0000000140413E40
void* sub_0000000140414030(void*, void*);   // 0x0000000140414030
int AUTOMAP_UnlinkAutomapLayer(void*, void*, unsigned int);   // 0x0000000140414A70
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014041B7D0(void*, void*);   // 0x000000014041B7D0
void* sub_000000014041C2F0(void*);   // 0x000000014041C2F0
void sub_000000014041C5E0(void*);   // 0x000000014041C5E0
void sub_000000014041C6A0(Object_14041C6A0*);   // 0x000000014041C6A0
void* sub_000000014041CBB0(short**, void*);   // 0x000000014041CBB0
void* sub_00000001404205C0(void*);   // 0x00000001404205C0
int sub_00000001419FAAF0(Object_1419FAAF0*, void*, unsigned int, unsigned long long);   // 0x00000001419FAAF0

struct Frame_140414AF0_1
{
    unsigned int nLocal20;
    unsigned int nLocal25;
    unsigned int nLocal4;
    unsigned int nLocal5;
    unsigned short nLocal12;
    unsigned short nLocal18;
    unsigned short nLocal24;
    unsigned short nLocal29;
    void* pLocal13;
    void* pLocal7;
    void* pLocal19;
    Object_140414AF0 tLocal3;
    void* pLocal10;
    void* pLocal9;
    void* pLocal11;
    void* pLocal16;
    void* pLocal15;
    void* pLocal17;
    void* pLocal22;
    void* pLocal21;
    void* pLocal23;
    void* pLocal27;
    void* pLocal26;
    void* pLocal28;
    int aLocal2[100];
};

// 0x0000000140414AF0
void AUTOMAP_LoadAutomapLayer(void* pArg1, void* pArg2)
{
    Frame_140414AF0_1 tFrame1;
    if (!g_0000000149D3D4B8)
    {
        return;
    }
    void* pLocal1 = sub_0000000140414030(pArg1, pArg2);
    __stosb((unsigned char*)tFrame1.aLocal2, 0, 400);
    tFrame1.tLocal3.n18 = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, tFrame1.aLocal2, 400, 0);
    if ((unsigned long long)tFrame1.tLocal3.n18 == 400)
    {
        tFrame1.nLocal4 = 0;
        tFrame1.nLocal5 = tFrame1.aLocal2[((Object_140414AF0_1*)g_0000000149D3D4B8)->n00];
        void* pLocal6 = (void*)(unsigned long long)tFrame1.nLocal5;
        while (tFrame1.nLocal5)
        {
            __stosb((unsigned char*)(&tFrame1.tLocal3.n60), 0, 32);
            sub_000000014041C2F0(&tFrame1.tLocal3.n80);
            sub_000000014041C2F0(&tFrame1.tLocal3.n98);
            sub_000000014041C2F0(&tFrame1.tLocal3.nB0);
            sub_000000014041C2F0(&tFrame1.tLocal3.nC8);
            pLocal6 = (void*)(unsigned long long)tFrame1.nLocal5;
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.nLocal5, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n60, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n64, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n68, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n6C, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n70, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n74, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n78, 4, (unsigned long long)pLocal6)];
            if (tFrame1.tLocal3.n60 != ((Object_140414AF0_1*)g_0000000149D3D4B8)->n00)
            {
                AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                sub_000000014041C6A0((Object_14041C6A0*)(&tFrame1.tLocal3.n60));
                return;
            }
            if (tFrame1.tLocal3.n6C)
            {
                tFrame1.tLocal3.p20 = (void*)((unsigned long long)tFrame1.tLocal3.n6C / 2);
                sub_000000014041B7D0(&tFrame1.pLocal7, tFrame1.tLocal3.p20);
                tFrame1.tLocal3.n10 = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, sub_00000001404205C0(&tFrame1.pLocal7), tFrame1.tLocal3.n6C, (unsigned long long)pLocal6);
#line 1337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                D2_ASSERT_TEXT(tFrame1.tLocal3.n10 == tFrame1.tLocal3.n6C, "bytesRead == tAutoData.dwFloorSize");
                pLocal6 = &((char*)pLocal6)[tFrame1.tLocal3.n10];
                unsigned int nLocal8 = 0;
                for (; (void*)(unsigned long long)nLocal8 < tFrame1.tLocal3.p20; nLocal8 += 3)
                {
#line 1342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                    if (BC_VERIFY_VALUE(((Object_140414AF0_2*)g_0000000149D3B350)[0].n4C > 0, "s_tilesets[int(AutoMapTilesetId::Default)].totalTiles > 0") && ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal7), (void*)(unsigned long long)nLocal8))->n00 >= ((Object_140414AF0_2*)g_0000000149D3B350)[0].n4C)
                    {
                        AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                        break;
                    }
                    tFrame1.pLocal9 = &((Object_140414AF0_1*)g_0000000149D3D4B8)->n08;
                    tFrame1.tLocal3.n28 = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal7), (void*)(unsigned long long)(nLocal8 + 1)))->n00;
                    tFrame1.tLocal3.n2C = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal7), (void*)(unsigned long long)(nLocal8 + 2)))->n00;
                    tFrame1.pLocal10 = (void*)(*(long long*)((char*)&tFrame1.tLocal3 + 40));
                    tFrame1.pLocal11 = tFrame1.pLocal10;
                    tFrame1.nLocal12 = (unsigned short)((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal7), (void*)(unsigned long long)nLocal8))->n00;
                    sub_0000000140413E40(tFrame1.nLocal12, tFrame1.pLocal11, tFrame1.pLocal9, 1);
                }
                sub_000000014041C5E0(&tFrame1.pLocal7);
            }
            if (tFrame1.tLocal3.n70)
            {
                tFrame1.tLocal3.p30 = (void*)((unsigned long long)tFrame1.tLocal3.n70 / 2);
                sub_000000014041B7D0(&tFrame1.pLocal13, tFrame1.tLocal3.p30);
                tFrame1.tLocal3.n0C = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, sub_00000001404205C0(&tFrame1.pLocal13), tFrame1.tLocal3.n70, (unsigned long long)pLocal6);
#line 1358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                D2_ASSERT_TEXT(tFrame1.tLocal3.n0C == tFrame1.tLocal3.n70, "bytesRead == tAutoData.dwWallsSize");
                pLocal6 = &((char*)pLocal6)[tFrame1.tLocal3.n0C];
                unsigned int nLocal14 = 0;
                for (; (void*)(unsigned long long)nLocal14 < tFrame1.tLocal3.p30; nLocal14 += 3)
                {
#line 1363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                    if (BC_VERIFY_VALUE(((Object_140414AF0_2*)g_0000000149D3B350)[0].n4C > 0, "s_tilesets[int(AutoMapTilesetId::Default)].totalTiles > 0") && ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal13), (void*)(unsigned long long)nLocal14))->n00 >= ((Object_140414AF0_2*)g_0000000149D3B350)[0].n4C)
                    {
                        AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                        break;
                    }
                    tFrame1.pLocal15 = &((Object_140414AF0_1*)g_0000000149D3D4B8)->n30;
                    tFrame1.tLocal3.n38 = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal13), (void*)(unsigned long long)(nLocal14 + 1)))->n00;
                    tFrame1.tLocal3.n3C = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal13), (void*)(unsigned long long)(nLocal14 + 2)))->n00;
                    tFrame1.pLocal16 = (void*)(*(long long*)((char*)&tFrame1.tLocal3 + 56));
                    tFrame1.pLocal17 = tFrame1.pLocal16;
                    tFrame1.nLocal18 = (unsigned short)((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal13), (void*)(unsigned long long)nLocal14))->n00;
                    sub_0000000140413E40(tFrame1.nLocal18, tFrame1.pLocal17, tFrame1.pLocal15, 1);
                }
                sub_000000014041C5E0(&tFrame1.pLocal13);
            }
            if (tFrame1.tLocal3.n74)
            {
                if (tFrame1.tLocal3.n68 == ((Object_140414AF0_4*)g_0000000149D2BAA0)->n04)
                {
                    tFrame1.tLocal3.p40 = (void*)((unsigned long long)tFrame1.tLocal3.n74 / 2);
                    sub_000000014041B7D0(&tFrame1.pLocal19, tFrame1.tLocal3.p40);
                    tFrame1.tLocal3.n14 = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, sub_00000001404205C0(&tFrame1.pLocal19), tFrame1.tLocal3.n74, (unsigned long long)pLocal6);
#line 1383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                    D2_ASSERT_TEXT(tFrame1.tLocal3.n14 == tFrame1.tLocal3.n74, "bytesRead == tAutoData.dwUnitsSize");
                    pLocal6 = &((char*)pLocal6)[tFrame1.tLocal3.n14];
                    tFrame1.nLocal20 = 0;
                    for (; (void*)(unsigned long long)tFrame1.nLocal20 < tFrame1.tLocal3.p40; tFrame1.nLocal20 += 3)
                    {
#line 1388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                        if (BC_VERIFY_VALUE(((Object_140414AF0_2*)g_0000000149D3B350)[0].n4C > 0, "s_tilesets[int(AutoMapTilesetId::Default)].totalTiles > 0") && ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal19), (void*)(unsigned long long)tFrame1.nLocal20))->n00 >= ((Object_140414AF0_2*)g_0000000149D3B350)[0].n4C)
                        {
                            AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                            break;
                        }
                        tFrame1.pLocal21 = &((Object_140414AF0_1*)g_0000000149D3D4B8)->n58;
                        tFrame1.tLocal3.n48 = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal19), (void*)(unsigned long long)(tFrame1.nLocal20 + 1)))->n00;
                        tFrame1.tLocal3.n4C = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal19), (void*)(unsigned long long)(tFrame1.nLocal20 + 2)))->n00;
                        tFrame1.pLocal22 = (void*)(*(long long*)((char*)&tFrame1.tLocal3 + 72));
                        tFrame1.pLocal23 = tFrame1.pLocal22;
                        tFrame1.nLocal24 = (unsigned short)((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal19), (void*)(unsigned long long)tFrame1.nLocal20))->n00;
                        sub_0000000140413E40(tFrame1.nLocal24, tFrame1.pLocal23, tFrame1.pLocal21, 1);
                    }
                    sub_000000014041C5E0(&tFrame1.pLocal19);
                }
                else
                {
                    pLocal6 = &((char*)pLocal6)[tFrame1.tLocal3.n74];
                }
            }
            if (tFrame1.tLocal3.n78)
            {
                tFrame1.tLocal3.p50 = (void*)((unsigned long long)tFrame1.tLocal3.n78 / 2);
                sub_000000014041B7D0(&tFrame1.tLocal3, tFrame1.tLocal3.p50);
                tFrame1.tLocal3.n08 = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, sub_00000001404205C0(&tFrame1.tLocal3), tFrame1.tLocal3.n78, (unsigned long long)pLocal6);
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                D2_ASSERT_TEXT(tFrame1.tLocal3.n08 == tFrame1.tLocal3.n78, "bytesRead == tAutoData.dwExtraSize");
                if (false)
                {
                    sub_000000014041A880(&tFrame1.tLocal3.n08);
                }
                tFrame1.nLocal25 = 0;
                for (; (void*)(unsigned long long)tFrame1.nLocal25 < tFrame1.tLocal3.p50; tFrame1.nLocal25 += 3)
                {
#line 1416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                    if (BC_VERIFY_VALUE(((Object_140414AF0_2*)g_0000000149D3B350)[tFrame1.tLocal3.n64].n4C > 0, "s_tilesets[tAutoData.nExtra].totalTiles > 0") && ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.tLocal3), (void*)(unsigned long long)tFrame1.nLocal25))->n00 >= ((Object_140414AF0_2*)g_0000000149D3B350)[tFrame1.tLocal3.n64].n4C)
                    {
                        AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                        break;
                    }
                    tFrame1.pLocal26 = &((Object_140414AF0_1*)g_0000000149D3D4B8)->n80;
                    tFrame1.tLocal3.n58 = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.tLocal3), (void*)(unsigned long long)(tFrame1.nLocal25 + 1)))->n00;
                    tFrame1.tLocal3.n5C = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.tLocal3), (void*)(unsigned long long)(tFrame1.nLocal25 + 2)))->n00;
                    tFrame1.pLocal27 = (void*)(*(long long*)((char*)&tFrame1.tLocal3 + 88));
                    tFrame1.pLocal28 = tFrame1.pLocal27;
                    tFrame1.nLocal29 = (unsigned short)((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.tLocal3), (void*)(unsigned long long)tFrame1.nLocal25))->n00;
                    sub_0000000140413E40(tFrame1.nLocal29, tFrame1.pLocal28, tFrame1.pLocal26, 1);
                }
                sub_000000014041C5E0(&tFrame1.tLocal3);
            }
            tFrame1.nLocal4 = tFrame1.nLocal5;
            sub_000000014041C6A0((Object_14041C6A0*)(&tFrame1.tLocal3.n60));
        }
    }
}
