// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BC340;
struct Object_1419AB7E0;
struct Object_1419AB7E0_1;
struct Object_1419AB7E0_2;
struct Object_1419AB7E0_3;
struct Object_1419AB7E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1419AB7E0_1
{
    void* p00;                          // 0x00
};
struct Object_1419AB7E0_2
{
    void* p00;                          // 0x00
};
struct Object_1419AB7E0_3
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
long long sub_0000000140883D30(unsigned long long);   // 0x0000000140883D30
void* sub_00000001419AC100(void*, void*, void*);   // 0x00000001419AC100
void* sub_00000001419AE2C0(void*);   // 0x00000001419AE2C0
void* sub_00000001419AF6A0(void*);   // 0x00000001419AF6A0
void* sub_00000001419B0C10(void*, void*);   // 0x00000001419B0C10
void sub_00000001419BC340(Object_1419BC340*, void*);   // 0x00000001419BC340

// 0x00000001419AB7E0
void sub_00000001419AB7E0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = (void*)sub_0000000140883D30((unsigned long long)sub_00000001419B0C10(pArg2, pArg3));
    Object_1419AB7E0* pLocal2 = (Object_1419AB7E0*)pArg1;
    Object_1419AB7E0_2* pLocal3 = (Object_1419AB7E0_2*)(&pLocal2->n08);
    Object_1419AB7E0_3* pLocal4 = (Object_1419AB7E0_3*)(&pLocal2->n10);
    Object_1419AB7E0_1* pLocal5 = (Object_1419AB7E0_1*)(&pLocal2->n18);
    std::_Container_base12::_Orphan_all(pLocal2);
    void* pLocal6;
    if (pLocal1 > (pLocal6 = (void*)((long long)((char*)pLocal5->p00 - (char*)pLocal3->p00) >> 2)))
    {
        sub_00000001419BC340((Object_1419BC340*)pArg1, pLocal1);
    }
    pLocal4->p00 = sub_00000001419AE2C0(sub_00000001419AC100(pArg2, pArg3, sub_00000001419AF6A0(pLocal3->p00)));
}
