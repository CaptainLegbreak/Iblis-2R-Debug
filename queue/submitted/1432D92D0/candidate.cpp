// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14327F270_1;
struct Object_1432D92D0;
struct Object_1432D92D0_1;
struct Object_1432D92D0_2;
struct Object_1432D92D0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1432D92D0_1
{
    Object_1432D92D0* p00;              // 0x00
    Object_1432D92D0_2* p08;            // 0x08
};
struct Object_1432D92D0_2
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014327F270(Object_14327F270_1*, void*, void*, unsigned char);   // 0x000000014327F270

// 0x00000001432D92D0
bool sub_00000001432D92D0(Object_1432D92D0_1* pArg1, void* pArg2, void* pArg3)
{
    return sub_000000014327F270((Object_14327F270_1*)pArg1->p00->p20, pArg2, pArg3, pArg1->p08->n00);
}
