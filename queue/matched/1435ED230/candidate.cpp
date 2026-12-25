// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435ED230;
struct Object_1435ED230_1;
struct Object_1435ED230_2;
struct Object_1435ED230_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char* p18;                     // 0x18
};
struct Object_1435ED230_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
};
struct Object_1435ED230
{
    int sub_00000001435ED230(void** pArg2, unsigned int tagsLen, unsigned int entryOrdinal);
    char _unk0x00[0x8];
    unsigned int m_entryCount;              // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* sub_00000001435EFA80(void*);   // 0x00000001435EFA80
void* sub_00000001435EFAC0(void*);   // 0x00000001435EFAC0
void* sub_00000001435EFB10(void*);   // 0x00000001435EFB10
void* sub_00000001435EFB70(void*);   // 0x00000001435EFB70

// 0x00000001435ED230
int Object_1435ED230::sub_00000001435ED230(void** pArg2, unsigned int tagsLen, unsigned int entryOrdinal)
{
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\tag_table.cpp"
    D2_ASSERT(entryOrdinal < m_entryCount);
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\tag_table.cpp"
    D2_ASSERT(tagsLen > 0);
    unsigned int nLocal1 = 0;
    void* pLocal2 = &this->n10;
    Object_1435ED230_1* pLocal3 = (Object_1435ED230_1*)sub_00000001435EFA80(pLocal2);
    for (Object_1435ED230_1* pLocal4 = (Object_1435ED230_1*)sub_00000001435EFB10(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1435ED230_1* pLocal5 = pLocal3;
        void* pLocal6 = &pLocal5->n08;
        void* pLocal7 = pLocal6;
        Object_1435ED230_2* pLocal8 = (Object_1435ED230_2*)sub_00000001435EFAC0(pLocal7);
        for (Object_1435ED230_2* pLocal9 = (Object_1435ED230_2*)sub_00000001435EFB70(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_1435ED230_2* pLocal10 = pLocal8;
            int nLocal11 = pLocal10->p18[(unsigned long long)(entryOrdinal / 8)];
            if (nLocal11 & 128 >> entryOrdinal % 8 && nLocal1 < tagsLen)
            {
                pArg2[(unsigned long long)nLocal1] = pLocal10->p08;
                ++nLocal1;
            }
        }
    }
    return nLocal1;
}
