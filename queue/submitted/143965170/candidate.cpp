// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14396E0A0;
struct Object_143965170;
struct Object_143965170_1;
struct Object_143965170_2;
struct Object_143965170_3;
struct Object_143965170
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_143965170_1
{
    void* p00;                          // 0x00
};
struct Object_143965170_2
{
    void* p00;                          // 0x00
};
struct Object_143965170_3
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
long long sub_0000000140883D30(unsigned long long);   // 0x0000000140883D30
void* sub_0000000143932D90(void*, void*, void*);   // 0x0000000143932D90
void* sub_00000001439340C0(void*);   // 0x00000001439340C0
void* sub_0000000143966F50(void*);   // 0x0000000143966F50
void* sub_0000000143967F80(void*, void*);   // 0x0000000143967F80
void sub_000000014396E0A0(Object_14396E0A0*, void*);   // 0x000000014396E0A0

// 0x0000000143965170
void sub_0000000143965170(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = (void*)sub_0000000140883D30((unsigned long long)sub_0000000143967F80(pArg2, pArg3));
    Object_143965170* pLocal2 = (Object_143965170*)pArg1;
    Object_143965170_2* pLocal3 = (Object_143965170_2*)(&pLocal2->n08);
    Object_143965170_3* pLocal4 = (Object_143965170_3*)(&pLocal2->n10);
    Object_143965170_1* pLocal5 = (Object_143965170_1*)(&pLocal2->n18);
    std::_Container_base12::_Orphan_all(pLocal2);
    void* pLocal6;
    if (pLocal1 > (pLocal6 = (void*)((long long)((char*)pLocal5->p00 - (char*)pLocal3->p00) >> 3)))
    {
        sub_000000014396E0A0((Object_14396E0A0*)pArg1, pLocal1);
    }
    pLocal4->p00 = sub_0000000143966F50(sub_0000000143932D90(pArg2, pArg3, sub_00000001439340C0(pLocal3->p00)));
}
