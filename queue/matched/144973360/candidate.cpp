// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144974080;
struct Object_144974080_1;
struct Object_144973360;
struct Object_144973360_1;
struct Object_144973360
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct Object_144973360_1
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};

void* sub_0000000144974080(Object_144974080*, Object_144974080_1*);   // 0x0000000144974080

// 0x0000000144973360
void* sub_0000000144973360(Object_144973360* pArg1, Object_144973360_1* pArg2)
{
    sub_0000000144974080((Object_144974080*)pArg1, (Object_144974080_1*)pArg2);
    pArg1->pB8 = pArg2->pB8;
    return pArg1;
}
