// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CE700;
struct Object_1414CE700_1;
struct Object_1414CE700_2;
struct Object_1414CE700_3;
struct Object_1414CE700
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1414CE700_1
{
    void* p00;                          // 0x00
};
struct Object_1414CE700_2
{
    void* p00;                          // 0x00
};
struct Object_1414CE700_3
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_00000001414CD700(void*, void*, void*);   // 0x00000001414CD700
void* sub_00000001414CD820(void*);   // 0x00000001414CD820
void sub_00000001414D4040(void*, void*, void*);   // 0x00000001414D4040

// 0x00000001414CE700
void sub_00000001414CE700(void* pArg1)
{
    Object_1414CE700* pLocal1 = (Object_1414CE700*)pArg1;
    Object_1414CE700_1* pLocal2 = (Object_1414CE700_1*)(&pLocal1->n08);
    Object_1414CE700_2* pLocal3 = (Object_1414CE700_2*)(&pLocal1->n10);
    Object_1414CE700_3* pLocal4 = (Object_1414CE700_3*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_00000001414CD700(pArg1, pLocal2->p00, pLocal3->p00);
        void* pLocal5 = sub_00000001414CD820(pArg1);
        void* pLocal6 = (void*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) >> 8);
        void* pLocal7 = pLocal2->p00;
        sub_00000001414D4040(pLocal5, pLocal7, pLocal6);
        pLocal2->p00 = 0;
        pLocal3->p00 = 0;
        pLocal4->p00 = 0;
    }
}
