// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439346A0;
struct Object_143935F60;
struct Object_143932890;
struct Object_143932890_1;
struct Object_143932890_2;
struct Object_143932890_3;
struct Object_143932890
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_143932890_1
{
    void* p00;                          // 0x00
};
struct Object_143932890_2
{
    void* p00;                          // 0x00
};
struct Object_143932890_3
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
long long sub_0000000140883D30(unsigned long long);   // 0x0000000140883D30
void* sub_0000000143932D00(void*, void*, void*);   // 0x0000000143932D00
void* sub_0000000143933990(void*);   // 0x0000000143933990
void* sub_00000001439340B0(void*);   // 0x00000001439340B0
void* sub_00000001439346A0(Object_1439346A0*, Object_1439346A0*);   // 0x00000001439346A0
void sub_0000000143935F60(Object_143935F60*, void*);   // 0x0000000143935F60

// 0x0000000143932890
void sub_0000000143932890(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = (void*)sub_0000000140883D30((unsigned long long)sub_00000001439346A0((Object_1439346A0*)pArg2, (Object_1439346A0*)pArg3));
    Object_143932890* pLocal2 = (Object_143932890*)pArg1;
    Object_143932890_2* pLocal3 = (Object_143932890_2*)(&pLocal2->n08);
    Object_143932890_3* pLocal4 = (Object_143932890_3*)(&pLocal2->n10);
    Object_143932890_1* pLocal5 = (Object_143932890_1*)(&pLocal2->n18);
    std::_Container_base12::_Orphan_all(pLocal2);
    void* pLocal6;
    if (pLocal1 > (pLocal6 = (void*)((long long)((char*)pLocal5->p00 - (char*)pLocal3->p00) / 48)))
    {
        sub_0000000143935F60((Object_143935F60*)pArg1, pLocal1);
    }
    pLocal4->p00 = sub_0000000143933990(sub_0000000143932D00(pArg2, pArg3, sub_00000001439340B0(pLocal3->p00)));
}
