// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CFE360;
struct Object_142CFE360_1;
struct Object_142CFE3B0;
struct Object_142CFE3B0_1;
struct Object_142CFE3B0
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_142CFE3B0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

void sub_0000000141455E90(void*, void*);   // 0x0000000141455E90
void sub_0000000142CFE360(Object_142CFE360*, Object_142CFE360_1*);   // 0x0000000142CFE360

// 0x0000000142CFE3B0
void sub_0000000142CFE3B0(Object_142CFE3B0* pArg1, Object_142CFE3B0_1* pArg2)
{
    sub_0000000141455E90(&pArg1->n0C, &pArg2->n0C);
    sub_0000000142CFE360((Object_142CFE360*)pArg1, (Object_142CFE360_1*)pArg2);
}
