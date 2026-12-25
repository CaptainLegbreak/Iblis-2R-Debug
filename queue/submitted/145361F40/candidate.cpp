// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145362390;
struct Object_145361F40;
struct Object_145361F40_1;
struct Object_145361F40_2;
struct Object_145361F40
{
    unsigned char n00;                  // 0x00
};
struct Object_145361F40_1
{
    long long _unk0x00[5];
};
struct Object_145361F40_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
void sub_0000000145362390(Object_145362390*);   // 0x0000000145362390
void sub_00000001453625D0(void*, void*);   // 0x00000001453625D0
bool sub_00000001453678C0(void*, void*, void*);   // 0x00000001453678C0
// iblis: differs the result is used here as bool

// 0x0000000145361F40
bool sub_0000000145361F40(Object_145361F40_2* pArg1, void* pArg2)
{
    Object_145361F40_1 tLocal2 = {};
    if (!sub_00000001453678C0(sub_0000000140396840(pArg2), &((Object_145361F40*)sub_0000000140397EB0(pArg2))->n00, &tLocal2))
    {
        return false;
    }
    sub_0000000145362390((Object_145362390*)(&tLocal2));
    sub_00000001453625D0(&pArg1->n00, &tLocal2);
    return true;
}
