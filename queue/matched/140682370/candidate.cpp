// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140682370;
struct Object_140682370_1;
struct Object_140682370_2;
struct Object_140682370_3;
struct Object_140682370
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_140682370_1
{
    void* p00;                          // 0x00
};
struct Object_140682370_2
{
    void* p00;                          // 0x00
};
struct Object_140682370_3
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_00000001406815E0(void*, void*, void*);   // 0x00000001406815E0
void* sub_0000000140681840(void*);   // 0x0000000140681840
void sub_000000014068A6A0(void*, void*, void*);   // 0x000000014068A6A0

// 0x0000000140682370
void sub_0000000140682370(void* pArg1)
{
    Object_140682370* pLocal1 = (Object_140682370*)pArg1;
    Object_140682370_1* pLocal2 = (Object_140682370_1*)(&pLocal1->n08);
    Object_140682370_2* pLocal3 = (Object_140682370_2*)(&pLocal1->n10);
    Object_140682370_3* pLocal4 = (Object_140682370_3*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_00000001406815E0(pArg1, pLocal2->p00, pLocal3->p00);
        void* pLocal5 = sub_0000000140681840(pArg1);
        void* pLocal6 = (void*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) >> 3);
        void* pLocal7 = pLocal2->p00;
        sub_000000014068A6A0(pLocal5, pLocal7, pLocal6);
        pLocal2->p00 = 0;
        pLocal3->p00 = 0;
        pLocal4->p00 = 0;
    }
}
