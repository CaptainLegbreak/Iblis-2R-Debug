// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437CB8D0;
struct Object_1437CB8D0_1;
struct Object_1437CB8D0_2;
struct Object_1437CB8D0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    long long n28;                      // 0x28
};
struct Object_1437CB8D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
#pragma pack(push, 4)
struct Object_1437CB8D0_2
{
    void* _unk0x00[14];
};
#pragma pack(pop)

Object_1437CB8D0_2 sub_00000001437CBFA0(void*);   // 0x00000001437CBFA0
// iblis: differs it hands back a struct
int sub_00000001437CDE80(int);   // 0x00000001437CDE80
int sub_00000001437CDF00(int);   // 0x00000001437CDF00
int sub_00000001437CDF70(int);   // 0x00000001437CDF70

// 0x00000001437CB8D0
bool sub_00000001437CB8D0(void* pArg1, Object_1437CB8D0_1* pArg2)
{
    if (!((long long*)pArg1)[1])
    {
        return false;
    }
    Object_1437CB8D0* pLocal1 = (Object_1437CB8D0*)((long long*)pArg1)[1];
    ((long long*)pArg1)[1] = pLocal1->n28;
    pArg2->n00 = 0;
    pArg2->n04 = sub_00000001437CDE80(pLocal1->n04);
    pArg2->n08 = pLocal1->n08 ? sub_00000001437CDF00(pLocal1->n08) : -1;
    pArg2->n0C = sub_00000001437CDF70(pLocal1->n0C);
    pArg2->p10 = pLocal1->p18;
    *(Object_1437CB8D0_2*)(&pArg2->n18) = sub_00000001437CBFA0(pLocal1->p20);
    return true;
}
