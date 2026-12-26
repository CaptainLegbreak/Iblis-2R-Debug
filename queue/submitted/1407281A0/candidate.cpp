// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Point_1407281A0
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Object_1403575C0_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14041CE20_1;
struct Object_14069E330;
struct Object_140728290;
struct Object_140728290_1;
struct Object_1407281A0;
struct Object_1407281A0_1;
struct Object_1407281A0_2;
struct Object_1407281A0
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
#pragma pack(push, 1)
struct Object_1407281A0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
};
#pragma pack(pop)
struct Object_1407281A0_2
{
    void* p00;                          // 0x00
};

void* sub_00000001403575C0(Point_1407281A0 const&, Object_1403575C0_2*);   // 0x00000001403575C0
// iblis: differs the records it takes are written out in this unit
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_000000014041CE20(Object_14041CE20_1*, float);   // 0x000000014041CE20
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_0000000140728290(Object_140728290*, Object_140728290_1*);   // 0x0000000140728290
namespace Owner_140198340 { 
int GetLastGroup(void*);   // 0x00000001407283E0
// iblis: differs the records it takes are written out in this unit
}

// 0x00000001407281A0
void* sub_00000001407281A0(Object_1407281A0* pArg1, Object_1407281A0_2* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014041CE20((Object_14041CE20_1*)(&pArg1->n628), sub_000000014069E380((Object_14069E330*)pArg1));
    Object_1407281A0_1 tLocal3;
    void* pLocal2 = sub_0000000140728290((Object_140728290*)pArg1, (Object_140728290_1*)(&tLocal3.n08));
    
    tLocal3.p00 = sub_00000001403575C0(Point_1407281A0{ *(int*)&pArg3 % 4, Owner_140198340::GetLastGroup(pArg1) - *(int*)&pArg3 / 4 }, (Object_1403575C0_2*)pLocal2);
    pArg2->p00 = sub_00000001403576C0((Object_1403576C0_1*)(&tLocal3), (Object_1403576C0_2*)(&pLocal1));
    return pArg2;
}
