// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435FBC10;
struct Object_1435FBC10_1;
struct Object_1435FBC10_2;
struct Object_1435FBC10_3;
struct Object_1435FBC10_4;
struct Object_1435FBC10_5;
struct Object_1435FBC10_6;
struct Object_1435FBC10
{
    Object_1435FBC10_1* p00;            // 0x00
    int n08;                            // 0x08
};
struct Object_1435FBC10_1
{
    Object_1435FBC10_2* p00;            // 0x00
};
struct Object_1435FBC10_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_1435FBC10_3
{
    unsigned int n00;                   // 0x00
};
struct Object_1435FBC10_4
{
    unsigned long long n00;             // 0x00
};
struct Object_1435FBC10_5
{
    unsigned int n00;                   // 0x00
};
struct Object_1435FBC10_6
{
    unsigned long long n00;             // 0x00
};

struct Place_1435FBC10
{
    void* sub_00000001435FBA40(unsigned int);   // 0x00000001435FBA40
};
void* sub_00000001435FBAB0(void*, unsigned int);   // 0x00000001435FBAB0
bool sub_00000001435FBB60(void*, void*);   // 0x00000001435FBB60

// the member at the object's start
struct First_1435FBC10
{
    char a00[1];                        // 0x00
};

// 0x00000001435FBC10
bool sub_00000001435FBC10(Object_1435FBC10* pArg1, Object_1435FBC10_5* pArg2, Object_1435FBC10_3* pArg3)
{
    if (!pArg1->n08)
    {
        return ((Object_1435FBC10_4*)((Place_1435FBC10*)&pArg1->p00->p00->n20)->sub_00000001435FBA40(pArg2->n00))->n00 < ((Object_1435FBC10_6*)((Place_1435FBC10*)&pArg1->p00->p00->n20)->sub_00000001435FBA40(pArg3->n00))->n00;
    }
    else
    {
        void* pLocal4 = &pArg1->p00->p00->n08;
        void* pLocal5 = sub_00000001435FBAB0(pLocal4, pArg3->n00);
        void* pLocal6 = &pArg1->p00->p00->n08;
        void* pLocal7 = sub_00000001435FBAB0(pLocal6, pArg2->n00);
        return sub_00000001435FBB60(pLocal7, pLocal5);
    }
}
