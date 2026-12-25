// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452529D0_2;
struct Object_14525AAF0;
struct Object_14525AAF0_1;
struct Object_14525AAF0_2;
struct Object_14525AAF0_3;
struct Object_14525AAF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14525AAF0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_14525AAF0_2
{
    int n00;                            // 0x00
};
struct Object_14525AAF0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void* sub_0000000145222BA0(void*);   // 0x0000000145222BA0
struct Place_14525AAF0
{
    void sub_00000001452529D0(unsigned char, int, unsigned short);   // 0x00000001452529D0
};
void* sub_000000014525CE70(void*);   // 0x000000014525CE70

// one object in the frame
struct Group_14525AAF0_1
{
    void* pLocal1;
    unsigned short nLocal2;
};

// 0x000000014525AAF0
void sub_000000014525AAF0(Object_14525AAF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((Place_14525AAF0*)sub_000000014525CE70(&pArg1->n08))->sub_00000001452529D0(((Object_14525AAF0_3*)sub_0000000140352370(pArg2))->n00, ((Object_14525AAF0_2*)sub_0000000140DA8190(pArg3))->n00, ((Object_14525AAF0_1*)sub_0000000145222BA0(pArg4))->n00);
}
