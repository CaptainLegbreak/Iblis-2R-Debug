// Source/D2Common/DataTbls/ObjTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 28 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_140A8AAE0;
struct Array_140A8B2F0;
struct BinField;
struct Element_140A8AAE0;
struct Element_140A8B2F0;
struct IAllocator_415AEB00;
struct Object_140A82780;
struct Object_140A82820;
struct Object_140A82890;
struct Object_140A828D0;
struct Object_140A82970;
struct Object_140A829B0;
struct Object_140A829B0_1;
struct Object_140A829B0_2;
struct Object_140A829B0_3;
struct Object_140A84DC0;
struct Object_140A84E20;
struct Object_140A84E20_1;
struct Object_140A85480;
struct Object_140A854D0;
struct Object_140A854D0_1;
struct Object_140A857B0;
struct Object_140A87580;
struct Object_140A87580_1;
struct Object_140A87580_2;
struct Object_140A87580_3;
struct Object_140A87DB0;
struct Object_140A882E0;
struct Object_140A883D0;
struct Object_140A88570;
struct Object_140A88570_1;
struct Object_140A88570_2;
struct Object_140A88BA0;
struct Object_140A89C20;
struct Object_140A89E60;
struct Object_140A8B480;
struct Object_140A8B480_1;
struct Object_140A8B7A0;
struct Object_140A8B7A0_1;
struct Object_140A8B8E0;
struct Object_140A8B8E0_1;
struct Object_140A8BCA0;


struct Array_140A8AAE0
{
    Element_140A8AAE0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_140A8B2F0
{
    Element_140A8B2F0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct Element_140A8AAE0
{
    char aData[0x168];
};
struct Element_140A8B2F0
{
    char aData[0x168];
};
struct Object_140A82780
{
    char _unk0x00[0x1528];
    unsigned char n1528;                // 0x1528
};
struct Object_140A82820
{
    char _unk0x00[0x1540];
    unsigned char n1540;                // 0x1540
};
struct Object_140A82890
{
    char _unk0x00[0x1528];
    unsigned char n1528;                    // 0x1528
};
struct Object_140A828D0
{
    char _unk0x00[0x19B0];
    unsigned char n19B0;                // 0x19B0
};
struct Object_140A82970
{
    char _unk0x00[0x19B0];
    unsigned char n19B0;                    // 0x19B0
};
struct Object_140A829B0
{
    char _unk0x00[0x288];
    void* p288;                         // 0x288
    char _unk0x290[0x1298];
    unsigned char n1528;                // 0x1528
};
struct Object_140A829B0_1
{
    void* _unk0x00[4];
};
struct Object_140A829B0_2
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
};
struct Object_140A829B0_3
{
    char _unk0x00[0x98];
    int a98[1];
};
struct Object_140A84DC0
{
    char _unk0x00[0x288];
    void* p288;                         // 0x288
    char _unk0x290[0x1298];
    unsigned char n1528;                // 0x1528
};
struct Object_140A84E20
{
    char _unk0x00[0x1540];
    unsigned char n1540;                // 0x1540
};
struct Object_140A84E20_1
{
    void* _unk0x00[3];
};
struct Object_140A85480
{
    char _unk0x00[0x1540];
    unsigned char n1540;                    // 0x1540
};
struct Object_140A854D0
{
    char _unk0x00[0x19B0];
    unsigned char n19B0;                // 0x19B0
};
struct Object_140A854D0_1
{
    void* _unk0x00[3];
};
struct Object_140A857B0
{
    char _unk0x00[0x19B0];
    unsigned char n19B0;                // 0x19B0
};
struct Object_140A87580
{
    void* _unk0x00[3];
};
struct Object_140A87580_1
{
    void* _unk0x00[6];
};
struct Object_140A87580_2
{
    void* _unk0x00[3];
};
struct Object_140A87580_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140A87DB0
{
    char _unk0x00[0x168];
    unsigned char n78;                  // 0x168
};
struct Object_140A882E0
{
    char _unk0x00[0x168];
};
struct Object_140A883D0
{
    char _unk0x00[0x168];
};
struct Object_140A88570
{
    char _unk0x00[0x168];
    unsigned char n06;                  // 0x06
};
struct Object_140A88570_1
{
    char _unk0x00[0x168];
    unsigned char n06;                  // 0x06
};
struct Object_140A88570_2
{
    char _unk0x00[0x168];
};
struct Object_140A88BA0
{
    void* _unk0x00[45];
};
struct Object_140A89C20
{
    char _unk0x00[0x168];
};
struct Object_140A89E60
{
    char _unk0x00[0x168];
};
struct Object_140A8B480
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140A8B480_1
{
    Object_140A8B480* p00;              // 0x00
};
struct Object_140A8B7A0
{
    char _unk0x00[0x168];
};
struct Object_140A8B7A0_1
{
    Object_140A8B7A0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140A8B8E0
{
    char _unk0x00[0x168];
};
struct Object_140A8B8E0_1
{
    Object_140A8B8E0* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140A8BCA0
{
    Object_140A882E0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};





extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140A82780
void* sub_0000000140A82780(unsigned char nArg1, unsigned int nArg2)
{
    Object_140A82780* pLocal1 = (Object_140A82780*)DataTablesGetInstance(nArg1);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ObjTbls.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < ((void*)((D2DataTablesStrc*)pLocal1)->objectData.size()), "nIndex < dataTable->objectData.size()");
    return ((void*)&((D2DataTablesStrc*)pLocal1)->objectData[(unsigned long long)nArg2]);
}

// 0x0000000140A82820
int sub_0000000140A82820(unsigned char nArg1, unsigned int nArg2)
{
    Object_140A82820* pLocal1 = (Object_140A82820*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg2 >= ((void*)((D2DataTablesStrc*)pLocal1)->tbl1540.size()))
    {
        return 0;
    }
    return ((int)(long long)&((D2DataTablesStrc*)pLocal1)->tbl1540[(unsigned long long)nArg2]);
}

// 0x0000000140A82890
int DataTablesGetNumObjects(unsigned char nArg1)
{
    Object_140A82890* pLocal1 = (Object_140A82890*)DataTablesGetInstance(nArg1);
    return ((int)((D2DataTablesStrc*)pLocal1)->objectData.size());
}

// 0x0000000140A828D0
void* sub_0000000140A828D0(unsigned char nArg1, unsigned int nArg2)
{
    Object_140A828D0* pLocal1 = (Object_140A828D0*)DataTablesGetInstance(nArg1);
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ObjTbls.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < ((void*)((D2DataTablesStrc*)pLocal1)->shrineDataTable.size()), "nIndex < dataTable->shrineDataTable.size()");
    return ((void*)&((D2DataTablesStrc*)pLocal1)->shrineDataTable[(unsigned long long)nArg2]);
}

// 0x0000000140A82970
int sub_0000000140A82970(unsigned char nArg1)
{
    Object_140A82970* pLocal1 = (Object_140A82970*)DataTablesGetInstance(nArg1);
    return ((int(*)(void*))sub_00000001403D26B0)(((void*)((D2DataTablesStrc*)pLocal1)->shrineDataTable.size()));
}

// 0x0000000140A829B0
void sub_0000000140A829B0(unsigned char nArg1)
{
    Object_140A829B0* pLocal1 = (Object_140A829B0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Class", 19, 63, 0, &pLocal1->p288},
        {"Name", 1, 63, 66, nullptr},
        {"Token", 1, 2, 130, nullptr},
        {"Selectable0", 4, 0, 133, nullptr},
        {"Selectable1", 4, 0, 134, nullptr},
        {"Selectable2", 4, 0, 135, nullptr},
        {"Selectable3", 4, 0, 136, nullptr},
        {"Selectable4", 4, 0, 137, nullptr},
        {"Selectable5", 4, 0, 138, nullptr},
        {"Selectable6", 4, 0, 139, nullptr},
        {"Selectable7", 4, 0, 140, nullptr},
        {"SizeX", 2, 0, 144, nullptr},
        {"SizeY", 2, 0, 148, nullptr},
        {"FrameCnt0", 2, 0, 152, nullptr},
        {"FrameCnt1", 2, 0, 156, nullptr},
        {"FrameCnt2", 2, 0, 160, nullptr},
        {"FrameCnt3", 2, 0, 164, nullptr},
        {"FrameCnt4", 2, 0, 168, nullptr},
        {"FrameCnt5", 2, 0, 172, nullptr},
        {"FrameCnt6", 2, 0, 176, nullptr},
        {"FrameCnt7", 2, 0, 180, nullptr},
        {"FrameDelta0", 3, 0, 184, nullptr},
        {"FrameDelta1", 3, 0, 186, nullptr},
        {"FrameDelta2", 3, 0, 188, nullptr},
        {"FrameDelta3", 3, 0, 190, nullptr},
        {"FrameDelta4", 3, 0, 192, nullptr},
        {"FrameDelta5", 3, 0, 194, nullptr},
        {"FrameDelta6", 3, 0, 196, nullptr},
        {"FrameDelta7", 3, 0, 198, nullptr},
        {"CycleAnim0", 4, 0, 200, nullptr},
        {"CycleAnim1", 4, 0, 201, nullptr},
        {"CycleAnim2", 4, 0, 202, nullptr},
        {"CycleAnim3", 4, 0, 203, nullptr},
        {"CycleAnim4", 4, 0, 204, nullptr},
        {"CycleAnim5", 4, 0, 205, nullptr},
        {"CycleAnim6", 4, 0, 206, nullptr},
        {"CycleAnim7", 4, 0, 207, nullptr},
        {"Lit0", 4, 0, 208, nullptr},
        {"Lit1", 4, 0, 209, nullptr},
        {"Lit2", 4, 0, 210, nullptr},
        {"Lit3", 4, 0, 211, nullptr},
        {"Lit4", 4, 0, 212, nullptr},
        {"Lit5", 4, 0, 213, nullptr},
        {"Lit6", 4, 0, 214, nullptr},
        {"Lit7", 4, 0, 215, nullptr},
        {"BlocksLight0", 4, 0, 216, nullptr},
        {"BlocksLight1", 4, 0, 217, nullptr},
        {"BlocksLight2", 4, 0, 218, nullptr},
        {"BlocksLight3", 4, 0, 219, nullptr},
        {"BlocksLight4", 4, 0, 220, nullptr},
        {"BlocksLight5", 4, 0, 221, nullptr},
        {"BlocksLight6", 4, 0, 222, nullptr},
        {"BlocksLight7", 4, 0, 223, nullptr},
        {"HasCollision0", 4, 0, 224, nullptr},
        {"HasCollision1", 4, 0, 225, nullptr},
        {"HasCollision2", 4, 0, 226, nullptr},
        {"HasCollision3", 4, 0, 227, nullptr},
        {"HasCollision4", 4, 0, 228, nullptr},
        {"HasCollision5", 4, 0, 229, nullptr},
        {"HasCollision6", 4, 0, 230, nullptr},
        {"HasCollision7", 4, 0, 231, nullptr},
        {"IsAttackable0", 4, 0, 232, nullptr},
        {"Start0", 4, 0, 233, nullptr},
        {"Start1", 4, 0, 234, nullptr},
        {"Start2", 4, 0, 235, nullptr},
        {"Start3", 4, 0, 236, nullptr},
        {"Start4", 4, 0, 237, nullptr},
        {"Start5", 4, 0, 238, nullptr},
        {"Start6", 4, 0, 239, nullptr},
        {"Start7", 4, 0, 240, nullptr},
        {"OrderFlag0", 4, 0, 241, nullptr},
        {"OrderFlag1", 4, 0, 242, nullptr},
        {"OrderFlag2", 4, 0, 243, nullptr},
        {"OrderFlag3", 4, 0, 244, nullptr},
        {"OrderFlag4", 4, 0, 245, nullptr},
        {"OrderFlag5", 4, 0, 246, nullptr},
        {"OrderFlag6", 4, 0, 247, nullptr},
        {"OrderFlag7", 4, 0, 248, nullptr},
        {"EnvEffect", 4, 0, 249, nullptr},
        {"IsDoor", 4, 0, 250, nullptr},
        {"BlocksVis", 4, 0, 251, nullptr},
        {"Orientation", 4, 0, 252, nullptr},
        {"PreOperate", 4, 0, 253, nullptr},
        {"Mode0", 4, 0, 254, nullptr},
        {"Mode1", 4, 0, 255, nullptr},
        {"Mode2", 4, 0, 256, nullptr},
        {"Mode3", 4, 0, 257, nullptr},
        {"Mode4", 4, 0, 258, nullptr},
        {"Mode5", 4, 0, 259, nullptr},
        {"Mode6", 4, 0, 260, nullptr},
        {"Mode7", 4, 0, 261, nullptr},
        {"Xoffset", 2, 0, 264, nullptr},
        {"Yoffset", 2, 0, 268, nullptr},
        {"Draw", 4, 0, 272, nullptr},
        {"HD", 4, 0, 273, nullptr},
        {"TR", 4, 0, 274, nullptr},
        {"LG", 4, 0, 275, nullptr},
        {"RA", 4, 0, 276, nullptr},
        {"LA", 4, 0, 277, nullptr},
        {"RH", 4, 0, 278, nullptr},
        {"LH", 4, 0, 279, nullptr},
        {"SH", 4, 0, 280, nullptr},
        {"S1", 4, 0, 281, nullptr},
        {"S2", 4, 0, 282, nullptr},
        {"S3", 4, 0, 283, nullptr},
        {"S4", 4, 0, 284, nullptr},
        {"S5", 4, 0, 285, nullptr},
        {"S6", 4, 0, 286, nullptr},
        {"S7", 4, 0, 287, nullptr},
        {"S8", 4, 0, 288, nullptr},
        {"TotalPieces", 4, 0, 289, nullptr},
        {"XSpace", 4, 0, 290, nullptr},
        {"YSpace", 4, 0, 291, nullptr},
        {"Red", 4, 0, 292, nullptr},
        {"Green", 4, 0, 293, nullptr},
        {"Blue", 4, 0, 294, nullptr},
        {"SubClass", 4, 0, 295, nullptr},
        {"NameOffset", 2, 0, 296, nullptr},
        {"MonsterOK", 4, 0, 301, nullptr},
        {"ShrineFunction", 4, 0, 302, nullptr},
        {"Restore", 4, 0, 305, nullptr},
        {"RestoreVirgins", 4, 0, 306, nullptr},
        {"Parm0", 2, 0, 308, nullptr},
        {"Parm1", 2, 0, 312, nullptr},
        {"Parm2", 2, 0, 316, nullptr},
        {"Parm3", 2, 0, 320, nullptr},
        {"Parm4", 2, 0, 324, nullptr},
        {"Lockable", 4, 0, 303, nullptr},
        {"Gore", 4, 0, 304, nullptr},
        {"Sync", 4, 0, 307, nullptr},
        {"Damage", 4, 0, 328, nullptr},
        {"CollisionSubst", 4, 0, 329, nullptr},
        {"Left", 2, 0, 332, nullptr},
        {"Top", 2, 0, 336, nullptr},
        {"Width", 2, 0, 340, nullptr},
        {"Height", 2, 0, 344, nullptr},
        {"OperateFn", 4, 0, 350, nullptr},
        {"PopulateFn", 4, 0, 349, nullptr},
        {"ClientFn", 4, 0, 351, nullptr},
        {"InitFn", 4, 0, 348, nullptr},
        {"Overlay", 4, 0, 352, nullptr},
        {"BlockMissile", 4, 0, 353, nullptr},
        {"DrawUnder", 4, 0, 354, nullptr},
        {"OpenWarp", 4, 0, 355, nullptr},
        {"AutoMap", 2, 0, 356, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p288 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ObjTbls.cpp", 187);
    Object_140A829B0_1 tLocal2;
    sub_0000000140A89920(&pLocal1->n1528, sub_0000000140A87510(&tLocal2, nArg1, (void*)"objects", aLocal3));
    sub_0000000140947E30(&tLocal2);
    void* pLocal4 = &pLocal1->n1528;
    Object_140A829B0_2* pLocal5 = (Object_140A829B0_2*)sub_0000000140A8B5C0(pLocal4);
    void* pLocal6 = sub_0000000140A8B7A0((Object_140A8B7A0_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140A829B0_2*)(&pLocal5->n168))
    {
        Object_140A829B0_3* pLocal7 = (Object_140A829B0_3*)pLocal5;
        int nLocal8 = 0;
        for (; nLocal8 < 8; ++nLocal8)
        {
            pLocal7->a98[nLocal8] <<= 8;
        }
    }
}

// 0x0000000140A84DC0
void sub_0000000140A84DC0(unsigned char nArg1)
{
    Object_140A84DC0* pLocal1 = (Object_140A84DC0*)DataTablesGetInstance(nArg1);
    sub_0000000140A8B660(&pLocal1->n1528);
    sub_0000000140A8C670(&pLocal1->n1528);
    sub_00000001419D8B70(pLocal1->p288);
}

// 0x0000000140A84E20
void sub_0000000140A84E20(unsigned char nArg1)
{
    Object_140A84E20* pLocal1 = (Object_140A84E20*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"ID0", 2, 0, 0, nullptr},
        {"DENSITY0", 4, 0, 32, nullptr},
        {"PROB0", 4, 0, 40, nullptr},
        {"ID1", 2, 0, 4, nullptr},
        {"DENSITY1", 4, 0, 33, nullptr},
        {"PROB1", 4, 0, 41, nullptr},
        {"ID2", 2, 0, 8, nullptr},
        {"DENSITY2", 4, 0, 34, nullptr},
        {"PROB2", 4, 0, 42, nullptr},
        {"ID3", 2, 0, 12, nullptr},
        {"DENSITY3", 4, 0, 35, nullptr},
        {"PROB3", 4, 0, 43, nullptr},
        {"ID4", 2, 0, 16, nullptr},
        {"DENSITY4", 4, 0, 36, nullptr},
        {"PROB4", 4, 0, 44, nullptr},
        {"ID5", 2, 0, 20, nullptr},
        {"DENSITY5", 4, 0, 37, nullptr},
        {"PROB5", 4, 0, 45, nullptr},
        {"ID6", 2, 0, 24, nullptr},
        {"DENSITY6", 4, 0, 38, nullptr},
        {"PROB6", 4, 0, 46, nullptr},
        {"ID7", 2, 0, 28, nullptr},
        {"DENSITY7", 4, 0, 39, nullptr},
        {"PROB7", 4, 0, 47, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A84E20_1 tLocal2;
    sub_0000000140A898C0(&pLocal1->n1540, sub_0000000140A87260(&tLocal2, nArg1, (void*)"objgroup", aLocal3));
    sub_0000000140947E10(&tLocal2);
}

// 0x0000000140A85480
void sub_0000000140A85480(unsigned char nArg1)
{
    Object_140A85480* pLocal1 = (Object_140A85480*)DataTablesGetInstance(nArg1);
    sub_0000000140A8B600(&pLocal1->n1540);
    sub_0000000140A8C530(&pLocal1->n1540);
}

// 0x0000000140A854D0
void sub_0000000140A854D0(unsigned char nArg1)
{
    Object_140A854D0* pLocal1 = (Object_140A854D0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Code", 4, 0, 0, nullptr},
        {"Arg0", 2, 0, 4, nullptr},
        {"Arg1", 2, 0, 8, nullptr},
        {"Duration in frames", 2, 0, 12, nullptr},
        {"reset time in minutes", 4, 0, 16, nullptr},
        {"StringName", 24, 0, 18, (void*)sub_0000000140924FB0},
        {"StringPhrase", 24, 0, 20, (void*)sub_0000000140924FB0},
        {"effectclass", 4, 0, 22, nullptr},
        {"LevelMin", 2, 0, 24, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A854D0_1 tLocal2;
    sub_0000000140A89980(&pLocal1->n19B0, sub_0000000140A877C0(&tLocal2, nArg1, (void*)"shrines", aLocal3));
    sub_0000000140947ED0(&tLocal2);
}

// 0x0000000140A857B0
void sub_0000000140A857B0(unsigned char nArg1)
{
    Object_140A857B0* pLocal1 = (Object_140A857B0*)DataTablesGetInstance(nArg1);
    sub_0000000140A8B6C0(&pLocal1->n19B0);
    sub_0000000140A8C7B0(&pLocal1->n19B0);
}

// 0x0000000140A86C60
long long sub_0000000140A86C60(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140A8B560(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140A8B560(pArg2)) / 0x168;
}

// 0x0000000140A87580
void* sub_0000000140A87580(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140A87580 tLocal1;
    sub_0000000140945B30(&tLocal1);
    Object_140A87580_1 tLocal2;
    Object_140A87580_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)360, sub_0000000140A86850(pLocal3, *(void**)sub_0000000140A89010(&pLocal4, &tLocal1)));
    sub_0000000140A895C0(pArg1, &tLocal1);
    sub_0000000140947E30(&tLocal1);
    return pArg1;
    Object_140A87580_2 tLocal5;
    sub_0000000140945B30(&tLocal5);
    sub_0000000140A8C040(&tLocal5, (void*)sub_0000000140A8C910(&tLocal1));
    Object_140A87580_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140A88700(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140A88A50(&tLocal1);
    void* pLocal15 = sub_0000000140A88930(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140A88D80)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140A895C0(pArg1, &tLocal5);
    sub_0000000140947E30(&tLocal5);
    sub_0000000140947E30(&tLocal1);
    return pArg1;
}

// 0x0000000140A87DB0
void sub_0000000140A87DB0(Object_140A87DB0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A87DB0*)(&pArg1->n78))
    {
        void* pLocal1 = operator new(0x168, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x168);
    }
}

// 0x0000000140A882E0
void sub_0000000140A882E0(Object_140A882E0* pArg1, Object_140A882E0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140A883D0
void* sub_0000000140A883D0(void* pArg1, void* pArg2, Object_140A883D0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A86B10(&pArg1, &pArg2); ++pArg3, sub_0000000140A89C20((Object_140A89C20**)(&pArg1)))
    {
        *pArg3 = *(Object_140A883D0*)sub_0000000140A89B80(&pArg1);
    }
    return pArg3;
}

// 0x0000000140A88570
void* sub_0000000140A88570(Object_140A88570_1* pArg1, void* pArg2, Object_140A88570* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140A88570*)(&pArg3->n06), pArg1 = (Object_140A88570_1*)(&pArg1->n06))
    {
        *(Object_140A88570_2*)pArg3 = *(Object_140A88570_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140A88BA0
void* sub_0000000140A88BA0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 360;
    memcpy(pArg3, pArg1, nLocal1 * 360);
    return &((Object_140A88BA0*)pArg3)[nLocal1];
}

// 0x0000000140A88D80
void* sub_0000000140A88D80(void** pArg1, Object_140A89E60* pArg2, Object_140A89E60* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140A89BD0(&pArg4), ++pArg2)
    {
        Object_140A89E60 tLocal1;
        void* pLocal2 = sub_0000000140A89E60(&pArg5, &tLocal1, pArg2);
        sub_0000000140A89800(sub_0000000140A89B40(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140A89C20
void* sub_0000000140A89C20(Object_140A89C20** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140A89E60
void* sub_0000000140A89E60(void* pArg1, Object_140A89E60* pArg2, Object_140A89E60* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140A8AAE0
void sub_0000000140A8AAE0(Array_140A8AAE0* pThis, Array_140A8AAE0* pOther)
{
    if (sub_0000000140A86BE0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140A89500(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140A89500(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140A87FC0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140A8B1C0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140A8B2F0
void sub_0000000140A8B2F0(Array_140A8B2F0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140A88570((Object_140A88570_1*)(pArray->pData), &pArray->pData[pArray->nSize], (Object_140A88570*)pTo, uTag0);
    sub_000000014093EFD0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014094F890(pArray);
}

// 0x0000000140A8B480
void sub_0000000140A8B480(void* pArg1, void* pArg2)
{
    Object_140A8B480_1* pLocal1 = (Object_140A8B480_1*)((IAllocator_415AEB00*)FOG_GetAllocator());
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 360), 16);
}

// 0x0000000140A8B7A0
void* sub_0000000140A8B7A0(Object_140A8B7A0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140A8B8E0
void* sub_0000000140A8B8E0(Object_140A8B8E0_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140A8B8E0* pLocal3 = (Object_140A8B8E0*)sub_0000000140A88BA0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093EFD0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000140A8BAF0
void* sub_0000000140A8BAF0(void* pArg1)
{
    return (void*)0x5B05B05B05B05B;
}

// 0x0000000140A8BCA0
void sub_0000000140A8BCA0(Object_140A8BCA0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140A882E0*)sub_0000000140A88680(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A8C040(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A882E0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140A882E0* pLocal5 = (Object_140A882E0*)sub_0000000140A88AA0(&pArg1->p00[nLocal1]);
        sub_0000000140A882E0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140A882E0* pLocal8 = (Object_140A882E0*)sub_0000000140A88AA0(pArg2);
        sub_0000000140A882E0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140A89A50, 0x0000000140A89AC0, 0x0000000140A8B660, 0x0000000140A8C2E0
