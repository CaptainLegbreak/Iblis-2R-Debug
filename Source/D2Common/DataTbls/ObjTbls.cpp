// Source/D2Common/DataTbls/ObjTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "intrin.h"
#include "D2Common/DataTblsPrivate.h"
#include "D2Common/DataTblsLoad.h"
#include "D2R/DataTables.h"
#include "D2Common/Types.h"


struct Array_140A8AAE0;
struct Array_140A8B2F0;
struct BinField;
struct Element_140A8AAE0;
struct Object_140A88BA0;
struct IAllocator_415AEB00;
struct D2DataTablesStrc;
struct Object_140A8B7A0;
struct Object_140A8B8E0;


struct Array_140A8AAE0
{
    Element_140A8AAE0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_140A8B2F0
{
    Object_140A88BA0* pData;               // 0x00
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
struct Object_140A88BA0
{
    void* _unk0x00[45];
};
struct Object_140A8B7A0
{
    char _unk0x00[0x98];
    int a98[1];                             // 0x98
    char _unk0x9C[0xCC];
};
struct Object_140A8B8E0
{
    char _unk0x00[0x168];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140A82780
void* sub_0000000140A82780(unsigned char nArg1, unsigned int nIndex)
{
    D2DataTablesStrc* dataTable = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ObjTbls.cpp"
    BC_ASSERT(nIndex < dataTable->objectData.size());
    return ((void*)&(dataTable)->objectData[(unsigned long long)nIndex]);
}

// 0x0000000140A82820
int sub_0000000140A82820(unsigned char nArg1, unsigned int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((unsigned long long)nArg2 >= pLocal1->objGroupTbl.size())
    {
        return 0;
    }
    return ((int)(long long)&(pLocal1)->objGroupTbl[(unsigned long long)nArg2]);
}

// 0x0000000140A82890
int DataTablesGetNumObjects(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return ((int)pLocal1->objectData.size());
}

// 0x0000000140A828D0
void* sub_0000000140A828D0(unsigned char nArg1, unsigned int nIndex)
{
    D2DataTablesStrc* dataTable = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ObjTbls.cpp"
    BC_ASSERT(nIndex < dataTable->shrineDataTable.size());
    return ((void*)&(dataTable)->shrineDataTable[(unsigned long long)nIndex]);
}

// 0x0000000140A82970
int sub_0000000140A82970(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return ((int(*)(unsigned long long))sub_00000001403D26B0)(pLocal1->shrineDataTable.size());
}

struct List_140A8B5C0
{
    Object_140A8B7A0* begin();   // 0x0000000140A8B5C0
    Object_140A8B7A0* end();   // 0x0000000140A8B7A0
};

// 0x0000000140A829B0
void sub_0000000140A829B0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Class", 19, 63, 0, &pLocal1->hObjectsIdx},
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
    pLocal1->hObjectsIdx = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ObjTbls.cpp", 187);
    pLocal1->objectData = DATATBLS_Load<D2ObjectsTxtRow>(nArg1, "objects", aLocal3);
    for (D2ObjectsTxt& tLocal7 : pLocal1->objectData)
    {
        int nLocal8 = 0;
        for (; nLocal8 < 8; ++nLocal8)
        {
            tLocal7.FrameCnt[nLocal8] <<= 8;
        }
    }
}

// 0x0000000140A84DC0
void sub_0000000140A84DC0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    pLocal1->objectData.clear();
    pLocal1->objectData.shrink_to_fit();
    sub_00000001419D8B70(pLocal1->hObjectsIdx);
}

// 0x0000000140A84E20
void sub_0000000140A84E20(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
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
    pLocal1->objGroupTbl = DATATBLS_Load<D2ObjgroupTxtRow>(nArg1, "objgroup", aLocal3);
}

// 0x0000000140A85480
void sub_0000000140A85480(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    pLocal1->objGroupTbl.clear();
    pLocal1->objGroupTbl.shrink_to_fit();
}

// 0x0000000140A854D0
void sub_0000000140A854D0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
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
    pLocal1->shrineDataTable = DATATBLS_Load<D2ShrinesTxtRow>(nArg1, "shrines", aLocal3);
}

// 0x0000000140A857B0
void sub_0000000140A857B0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    pLocal1->shrineDataTable.clear();
    pLocal1->shrineDataTable.shrink_to_fit();
}

