// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590B40;
struct Object_140590B40_1;
struct Object_140590B40_1;
struct Object_140590B40
{
    void* _unk0x00[1];
};
struct Object_140590B40_1
{
    void* _unk0x00[2];
};

void* sub_0000000140590800(void*, void*);   // 0x0000000140590800
void sub_0000000140593900(void*, Object_140590B40_1);   // 0x0000000140593900

// 0x0000000140590B40
void* sub_0000000140590B40(void* pArg1, void* pArg2)
{
    Object_140590B40 tLocal1;
    sub_0000000140590800(pArg1, &tLocal1);
    sub_0000000140593900(pArg1, *(Object_140590B40_1*)pArg2);
    return pArg1;
}
