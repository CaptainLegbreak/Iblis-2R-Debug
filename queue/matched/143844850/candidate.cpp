// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14384C0E0;
struct Object_143844850;
struct Object_143844850_1;
struct Object_143844850_2;
struct Object_143844850_3;
struct Object_143844850_4;
struct Object_143844850
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_143844850_1
{
    void* p00;                          // 0x00
};
struct Object_143844850_2
{
    void* p00;                          // 0x00
};
struct Object_143844850_3
{
    void* p00;                          // 0x00
};
struct Object_143844850_4
{
    long long _unk0x00[5];
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
long long sub_0000000140883D30(unsigned long long);   // 0x0000000140883D30
void sub_0000000140888660(void*, void*, void*);   // 0x0000000140888660
void sub_00000001438451D0(void*, void*, void*);   // 0x00000001438451D0
void* sub_00000001438459B0(void*, void*, void*, void*);   // 0x00000001438459B0
void* sub_0000000143846130(void*, void*);   // 0x0000000143846130
void* sub_00000001438467F0(void*, void*);   // 0x00000001438467F0
void sub_000000014384C0E0(Object_14384C0E0*, void*);   // 0x000000014384C0E0

// 0x0000000143844850
void sub_0000000143844850(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)sub_0000000140883D30((unsigned long long)sub_0000000143846130(pArg2, pArg3));
    Object_143844850* pLocal2 = (Object_143844850*)pArg1;
    Object_143844850_2* pLocal3 = (Object_143844850_2*)(&pLocal2->n08);
    Object_143844850_1* pLocal4 = (Object_143844850_1*)(&pLocal2->n10);
    Object_143844850_3* pLocal5 = (Object_143844850_3*)(&pLocal2->n18);
    std::_Container_base12::_Orphan_all(pLocal2);
    void* pLocal6;
    if (nLocal1 > (unsigned long long)(pLocal6 = (void*)((long long)((char*)pLocal4->p00 - (char*)pLocal3->p00) / 40)))
    {
        void* pLocal7;
        if (nLocal1 > (unsigned long long)(pLocal7 = (void*)((long long)((char*)pLocal5->p00 - (char*)pLocal3->p00) / 40)))
        {
            sub_000000014384C0E0((Object_14384C0E0*)pArg1, (void*)nLocal1);
            pLocal6 = 0;
        }
        void* pLocal8 = sub_00000001438467F0(pArg2, pLocal6);
        sub_00000001438451D0(pArg2, pLocal8, pLocal3->p00);
        pLocal4->p00 = sub_00000001438459B0(pArg1, pLocal8, pArg3, pLocal4->p00);
        return;
    }
    void* pLocal9 = (Object_143844850_4*)pLocal3->p00 + (nLocal1);
    sub_00000001438451D0(pArg2, pArg3, pLocal3->p00);
    sub_0000000140888660(pArg1, pLocal9, pLocal4->p00);
    pLocal4->p00 = pLocal9;
}
