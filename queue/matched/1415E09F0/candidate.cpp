// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415E09F0;
struct Object_1415E09F0_1;
struct Object_1415E09F0_2;
struct Object_1415E09F0_3;
struct Object_1415E09F0_4;
struct Object_1415E09F0_5;
struct Object_1415E09F0_6;
struct Object_1415E09F0_7;
struct Object_1415E09F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1415E09F0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1415E09F0_2
{
    Object_1415E09F0_3* p00;            // 0x00
};
struct Object_1415E09F0_3
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                 // 0x2A0
};
struct Object_1415E09F0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_1415E09F0_5
{
    int n00;                            // 0x00
};
struct Object_1415E09F0_6
{
    int n00;                            // 0x00
};
struct Object_1415E09F0_7
{
    int n00;                            // 0x00
};

struct Mb_1415E3110
{
    void* sub_00000001415E3110(void*);   // 0x00000001415E3110
};

// 0x00000001415E09F0
bool sub_00000001415E09F0(Object_1415E09F0_2* pArg1, Object_1415E09F0* pArg2, Object_1415E09F0_1* pArg3)
{
    if (pArg2->n08 == pArg3->n08)
    {
        if (pArg2->n08 == 1)
        {
            return ((Object_1415E09F0_5*)((Mb_1415E3110*)((&pArg1->p00->n2A0)))->sub_00000001415E3110(&((int*)pArg2)[0]))->n00 < ((Object_1415E09F0_6*)((Mb_1415E3110*)(&pArg1->p00->n2A0))->sub_00000001415E3110(&((Object_1415E09F0_4*)pArg3)[0].n00))->n00;
        }
        else
        {
            return ((Object_1415E09F0_5*)((Mb_1415E3110*)(&pArg1->p00->n2A0))->sub_00000001415E3110(&((int*)pArg2)[1]))->n00 < ((Object_1415E09F0_7*)((Mb_1415E3110*)(&pArg1->p00->n2A0))->sub_00000001415E3110(&((Object_1415E09F0_4*)pArg3)[1].n00))->n00;
        }
    }
    return pArg2->n08 < pArg3->n08;
}
