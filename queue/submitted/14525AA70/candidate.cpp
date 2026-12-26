// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145252730;
struct Object_14525AA70;
struct Object_14525AA70_1;
struct Object_14525AA70_2;
struct Object_14525AA70
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14525AA70_1
{
    unsigned short n00;                 // 0x00
};
struct Object_14525AA70_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
void* sub_0000000145222BA0(void*);   // 0x0000000145222BA0
struct Class_sub_0000000145252730
{
    void sub_0000000145252730(unsigned char, short);   // 0x0000000145252730
};
void* sub_000000014525CE60(void*);   // 0x000000014525CE60

// 0x000000014525AA70
void sub_000000014525AA70(Object_14525AA70* pArg1, void* pArg2, void* pArg3)
{
    ((Class_sub_0000000145252730*)(((void*)(sub_000000014525CE60(&pArg1->n08)))))->sub_0000000145252730(((unsigned char)(((Object_14525AA70_2*)sub_0000000140352370(pArg2))->n00)), (short)((unsigned short)(((Object_14525AA70_1*)sub_0000000145222BA0(pArg3))->n00)));
}
