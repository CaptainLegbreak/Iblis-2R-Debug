// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143828500;
struct Object_143828500_1;
struct Object_143828500_2;
struct Object_143828500_3;
struct Object_143828500
{
    char _unk0x00[0x20C];
    int n20C;                           // 0x20C
    unsigned char n210;                 // 0x210
};
struct Object_143828500_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143828500_2
{
    long long _unk0x00[2];
};
struct Object_143828500_3
{
    long long _unk0x00[2];
};

namespace crashy { namespace GUID { 
void* GUID(void*);   // 0x0000000143823200
}}

// 0x0000000143828500
void sub_0000000143828500(Object_143828500_1* pArg1, Object_143828500* pArg2)
{
    pArg2->n20C = pArg1->n08;
    Object_143828500_2 tLocal1;
    crashy::GUID::GUID(&tLocal1);
    *(Object_143828500_3*)(&pArg2->n210) = *(Object_143828500_3*)(&tLocal1);
}
