// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3D720;
struct Object_140B3D720_3;
struct D2DrlgLevelStrc;
struct Object_140B64610;
struct Object_140B64610_1;
struct Object_140B64610_2;
struct Object_140B64610_3;
struct Object_140B64610_4;
struct Object_140B64610
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x7];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x1AC];
    int n1E0;                           // 0x1E0
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B64610_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
};
struct Object_140B64610_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B64610_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B64610_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B3D720(unsigned char, Object_140B3D720*, int, Object_140B3D720_3*, void*);   // 0x0000000140B3D720
void* sub_0000000140B3DA00(unsigned char, void*, void*, void*, unsigned char);   // 0x0000000140B3DA00
void sub_0000000140B3E390(void*, int);   // 0x0000000140B3E390
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B7FCC0(unsigned char, D2DrlgLevelStrc*, int, int, int, int, long long, void*, void*, int);   // 0x0000000140B7FCC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
extern "C" void exit(int);

// 0x0000000140B64610
void sub_0000000140B64610(unsigned char nArg1, Object_140B64610* pArg2)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 823 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B64610_1* pLocal1 = (Object_140B64610_1*)pArg2->p18;
    Object_140B64610_2* pLocal2 = (Object_140B64610_2*)(&pArg2->n24);
    Object_140B64610_3* pLocal3 = (Object_140B64610_3*)(&pLocal1->nA8);
    int nLocal4 = 0;
    switch (pArg2->n1E0)
    {
    case 2:
    {
        nLocal4 = 0x44103;
        break;
    }
    case 16:
    {
        nLocal4 = 1;
        break;
    }
    case 21:
    {
        nLocal4 = 4;
        break;
    }
    case 22:
    {
        nLocal4 = 1;
        break;
    }
    case 27:
    {
        nLocal4 = 1;
        break;
    }
    case 28:
    {
        nLocal4 = 1;
        break;
    }
    case 31:
    {
        nLocal4 = 17;
        break;
    }
    case 30:
    {
        nLocal4 = 17;
        break;
    }
    default:
        if (true)
        {
            sub_00000001409A7A00();
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
            D2_ASSERT_FAIL("FALSE");
            sub_00000001409AC000();
            exit(-1);
        }
    }
    if ((!(pArg2->n2C % 8)) == false)
    {
        sub_00000001409A7A00();
#line 845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->tCoords.nSizeTileX % GENERIC_ROOM_SIZE == 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((!(pArg2->n30 % 8)) == false)
    {
        sub_00000001409A7A00();
#line 846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->tCoords.nSizeTileY % GENERIC_ROOM_SIZE == 0");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal5 = pLocal2->n04;
    int nLocal6 = 0;
    for (; nLocal6 < pLocal3->n0C; nLocal5 += 8, ++nLocal6)
    {
        int nLocal7 = pLocal2->n00;
        int nLocal8 = 0;
        for (; nLocal8 < pLocal3->n08; nLocal7 += 8, ++nLocal8)
        {
            int nLocal9 = 8;
            int nLocal10 = 8;
            void* pLocal11 = sub_0000000140B818B0(&pLocal1->n30, nLocal8, nLocal6);
            void* pLocal12 = pLocal11;
            void* pLocal13 = sub_0000000140B818B0(&pLocal1->n58, nLocal8, nLocal6);
            void* pLocal14 = pLocal13;
            if ((long long)pLocal14 & 512)
            {
                if ((!((long long)pLocal14 & 0x800)) == false)
                {
                    sub_00000001409A7A00();
#line 860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
                    D2_ASSERT_FAIL("(outRoomMask & OUT_WAYPOINT_MASK) == 0");
                    sub_00000001409AC000();
                    exit(-1);
                }
                if ((!((long long)pLocal14 & 0x1000)) == false)
                {
                    sub_00000001409A7A00();
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
                    D2_ASSERT_FAIL("(outRoomMask & OUT_SHRINE_MASK) == 0");
                    sub_00000001409AC000();
                    exit(-1);
                }
                void* pLocal15 = sub_0000000140B818B0(&pLocal1->n08, nLocal8, nLocal6);
                int nLocal16 = *(int*)((char*)&pLocal15 + 0);
                if (!nLocal16)
                {
                    continue;
                }
                Object_140B64610_4 tLocal17;
                tLocal17.n00 = nLocal7;
                tLocal17.n04 = nLocal5;
                tLocal17.n08 = 0;
                tLocal17.n0C = 0;
                void* pLocal18 = sub_0000000140B3D720(nArg1, (Object_140B3D720*)pArg2, nLocal16, (Object_140B3D720_3*)(&tLocal17), &pArg2->n1E4);
                int nLocal19 = (int)((unsigned long long)((long long)pLocal14 & 0xF0000) >> 16);
                sub_0000000140B3E390(pLocal18, nLocal19);
                sub_0000000140B3DA00(nArg1, pArg2, pLocal18, pLocal12, 0);
            }
            else
            {
                if (!((long long)pLocal14 & 256))
                {
                    void* pLocal20 = sub_0000000140B818B0(&pLocal1->n80, nLocal8, nLocal6);
                    void* pLocal21 = pLocal20;
                    sub_0000000140B7FCC0(nArg1, (D2DrlgLevelStrc*)pArg2, nLocal7, nLocal5, nLocal9, nLocal10, (long long)pLocal12, pLocal14, pLocal21, nLocal4);
                }
            }
        }
    }
}
