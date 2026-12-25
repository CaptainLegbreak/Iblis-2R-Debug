// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C6990;
struct Object_1435C6990_1;
struct Object_1435C6990_2;
struct Object_1435C6990_3;
struct Object_1435C6990_4;
struct Object_1435C6990_5;
struct Object_1435C6990_6;
struct Object_1435C6990
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_1435C6990_1
{
    void* p00;                          // 0x00
    Object_1435C6990_6* p08;            // 0x08
};
struct Object_1435C6990_2
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_1435C6990_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1435C6990_4
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_1435C6990_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1435C6990_6
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000143548A90(void*, void*, void*);   // 0x0000000143548A90
void* sub_0000000143595CA0(void*, unsigned int);   // 0x0000000143595CA0

// 0x00000001435C6990
bool sub_00000001435C6990(Object_1435C6990_1* pArg1, Object_1435C6990_2* pArg2, Object_1435C6990_4* pArg3)
{
    return sub_0000000143548A90(&((Object_1435C6990*)sub_0000000143595CA0(pArg1->p00, pArg2->n08))->n14, &((Object_1435C6990_3*)(&((Object_1435C6990*)sub_0000000143595CA0(pArg1->p00, pArg3->n08))->n14))->n00, &((Object_1435C6990_5*)((unsigned long long)(unsigned int)pArg1->p08->n00))->n00);
}
