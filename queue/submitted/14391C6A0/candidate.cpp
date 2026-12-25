// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14391C6A0;
struct Object_14391C6A0_1;
struct Object_14391C6A0_2;
struct Object_14391C6A0_3;
struct Object_14391C6A0_4;
struct Object_14391C6A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_14391C6A0_1
{
    void* p00;                          // 0x00
};
struct Object_14391C6A0_2
{
    void* p00;                          // 0x00
};
struct Object_14391C6A0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14391C6A0_4
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_000000014391CC80(void*, void*, void*);   // 0x000000014391CC80
void* sub_000000014391D360(void*);   // 0x000000014391D360
void sub_0000000143920CB0(void*, void*, void*);   // 0x0000000143920CB0

// 0x000000014391C6A0
void sub_000000014391C6A0(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4)
{
    Object_14391C6A0* pLocal1 = (Object_14391C6A0*)pArg1;
    Object_14391C6A0_1* pLocal2 = (Object_14391C6A0_1*)(&pLocal1->n08);
    Object_14391C6A0_2* pLocal3 = (Object_14391C6A0_2*)(&pLocal1->n10);
    Object_14391C6A0_4* pLocal4 = (Object_14391C6A0_4*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_000000014391CC80(pArg1, pLocal2->p00, pLocal3->p00);
        sub_0000000143920CB0(sub_000000014391D360(pArg1), pLocal2->p00, &((Object_14391C6A0_3*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) >> 2))->n00);
    }
    pLocal2->p00 = pArg2;
    pLocal3->p00 = (int*)pArg2 + (nArg3);
    pLocal4->p00 = (int*)pArg2 + (nArg4);
}
