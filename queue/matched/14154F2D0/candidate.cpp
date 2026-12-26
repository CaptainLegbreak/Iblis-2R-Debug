// 0x000000014154F2D0  Source/D2Physics/D2PhysicsClothAsset.cpp

#include "D2Assert.h"

typedef unsigned char uint8;

struct Asset_14154F2D0
{
    char _unk0x00[0x290];
    unsigned char* m_fileData;             // 0x290
};

struct Result_14154F2D0
{
    unsigned long long GetFileSize();   // 0x000000014054A7C0
};

struct File_14154F2D0
{
    Result_14154F2D0* operator->();     // 0x000000014049A420
};

struct Object_14154F2D0
{
    Asset_14154F2D0* m_pAsset;          // 0x00
    File_14154F2D0& f;                  // 0x08
};


#define m_fileData (pArg1->m_pAsset->m_fileData)
#define f (pArg1->f)

// 0x000000014154F2D0
void sub_000000014154F2D0(Object_14154F2D0* pArg1, unsigned char* ptr)
{
    if (ptr)
    {
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsClothAsset.cpp"
    D2_ASSERT(reinterpret_cast<uint8*>(ptr) >= m_fileData);
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsClothAsset.cpp"
    D2_ASSERT(reinterpret_cast<uint8*>(ptr) < m_fileData + f->GetFileSize());
    }
}
