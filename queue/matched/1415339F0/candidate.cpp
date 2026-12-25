// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415339F0;
struct Object_1415339F0_1;
struct Object_1415339F0_2;
struct Object_1415339F0_3;
struct Object_1415339F0_4;
struct Object_1415339F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1415339F0_1
{
    void* p00;                          // 0x00
};
struct Object_1415339F0_2
{
    void* p00;                          // 0x00
};
struct Object_1415339F0_3
{
    void* p00;                          // 0x00
};
struct Object_1415339F0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9A];
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_00000001414CD6B0(void*, void*, void*);   // 0x00000001414CD6B0
void* sub_00000001414CD7F0(void*);   // 0x00000001414CD7F0
void sub_00000001414D3FB0(void*, void*, void*);   // 0x00000001414D3FB0

// 0x00000001415339F0
void sub_00000001415339F0(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4)
{
    Object_1415339F0* pLocal1 = (Object_1415339F0*)pArg1;
    Object_1415339F0_1* pLocal2 = (Object_1415339F0_1*)(&pLocal1->n08);
    Object_1415339F0_2* pLocal3 = (Object_1415339F0_2*)(&pLocal1->n10);
    Object_1415339F0_3* pLocal4 = (Object_1415339F0_3*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_00000001414CD6B0(pArg1, pLocal2->p00, pLocal3->p00);
        void* pLocal5 = sub_00000001414CD7F0(pArg1);
        void* pLocal6 = (void*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) / 155);
        void* pLocal7 = pLocal2->p00;
        sub_00000001414D3FB0(pLocal5, pLocal7, pLocal6);
    }
    pLocal2->p00 = pArg2;
    pLocal3->p00 = &((Object_1415339F0_4*)pArg2)[nArg3].n00;
    pLocal4->p00 = &((Object_1415339F0_4*)pArg2)[nArg4].n00;
}
