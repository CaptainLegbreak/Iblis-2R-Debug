// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1435D7F20;
struct Object_1435D7F20_1;
struct Object_1435D7F20_2;
struct Object_1435D7F20_3;
struct Object_1435D7F20_4;
struct Object_1435D7F20_5;
struct Object_1435D7F20_6;
struct Object_1435D7F20_7;
struct Object_1435D7F20_8;
struct Object_1435D7F20_8
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1435D7F20_7
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
    char _unk0x891[0x177];
    void* pA08;                             // 0xA08
    char _unk0xA10[0xA0];
    void* pAB0;                             // 0xAB0
    void* pAB8;                             // 0xAB8
};
struct Object_1435D7F20_6
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x10];
};
struct Object_1435D7F20_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1435D7F20_4
{
    void* _unk0x00[2];
};
struct Object_1435D7F20_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};
struct Object_1435D7F20_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1435D7F20_1
{
    char _unk0x00[0x10];
    Object_1435D7F20_6* p10;                // 0x10
};
struct Object_1435D7F20
{
    bool sub_00000001435D7F20(Object_1435D7F20_3* pArg2, void* pArg3);
    char _unk0x00[0xF0];
    Object_1435D7F20_7* pF0;                // 0xF0
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x77];
    Object_1435D7F20_1* m_header;           // 0x180
};

void* sub_000000014355F3B0(void*, void*);   // 0x000000014355F3B0
bool sub_000000014357DF10(void*, void*, void*, void*, void*);   // 0x000000014357DF10
bool sub_0000000143580860(void*, int, void*, int, int, void*, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*);   // 0x0000000143580860

// 0x00000001435D7F20
bool Object_1435D7F20::sub_00000001435D7F20(Object_1435D7F20_3* pArg2, void* pArg3)
{
#line 566 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT(m_header);
    Object_1435D7F20_2 tLocal1;
    tLocal1.n00 = pArg2->n08;
    tLocal1.n04 = pArg2->n0C;
    Object_1435D7F20_4 tLocal2;
    unsigned int nLocal3;
    unsigned int nLocal4;
    bool bLocal5 = sub_000000014357DF10(this->m_header, &tLocal1, &nLocal4, &nLocal3, &tLocal2);
    if (Byte(bLocal5) != Byte(0))
    {
        Object_1435D7F20_5 tLocal6;
        tLocal6.n00 = pArg2->n08;
        tLocal6.n04 = pArg2->n0C;
        sub_000000014355F3B0(pArg3, &tLocal6);
        return bLocal5;
    }
    long long nLocal7 = pArg2->n10;
    long long nLocal8 = pArg2->n18;
    bool bLocal9 = false;
    for (unsigned int nLocal10 = nLocal4; nLocal10 < nLocal3; ++nLocal10)
    {
        Object_1435D7F20_6* pLocal11 = &this->m_header->p10[(unsigned long long)nLocal10];
        bLocal5 = sub_0000000143580860((void*)nLocal7, pLocal11->n00, (void*)nLocal8, pLocal11->n04, nLocal10, &this->nF8, this->n108, 0, this->pF0->pAB0, this->pF0->pAB8, 0, &this->pF0->n890, this->pF0->pA08);
        if (Byte(bLocal5) != Byte(0))
        {
            Object_1435D7F20_8 tLocal12;
            tLocal12.n00 = pArg2->n08;
            tLocal12.n04 = pArg2->n0C;
            sub_000000014355F3B0(pArg3, &tLocal12);
            if (Byte(bLocal9) == Byte(0) || Byte(bLocal9) != Byte(8))
                bLocal9 = bLocal5;
        }
        nLocal7 = nLocal7 + (unsigned long long)pLocal11->n00;
        nLocal8 = nLocal8 + (unsigned long long)pLocal11->n04;
    }
    return bLocal9;
}
