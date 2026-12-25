// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C7F420;
struct Object_142CC24C0_1;
struct Object_142CE09A0;
struct Object_142CE09A0_1;
struct Object_142CE09A0
{
    void* _unk0x00[3];
};
struct Object_142CE09A0_1
{
    void* _unk0x00[3];
};

void* sub_0000000142C7F420(Object_142C7F420*, void*);   // 0x0000000142C7F420
void sub_0000000142CC24C0(Object_142CC24C0_1*);   // 0x0000000142CC24C0

// 0x0000000142CE09A0
void* sub_0000000142CE09A0(void* pArg1, void* pArg2)
{
    Object_142CE09A0 tLocal1;
    sub_0000000142C7F420((Object_142C7F420*)(&tLocal1), pArg1);
    sub_0000000142CC24C0((Object_142CC24C0_1*)(&tLocal1));
    *(Object_142CE09A0_1*)pArg2 = *(Object_142CE09A0_1*)(&tLocal1);
    return pArg2;
}
