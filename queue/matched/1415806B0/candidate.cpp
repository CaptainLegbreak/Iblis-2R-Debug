// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415806B0;
struct Object_1415806B0_1;
struct Object_1415806B0_2;
struct Object_1415806B0
{
    void* _unk0x00[3];
};
struct Object_1415806B0_1
{
    void* _unk0x00[3];
};
struct Object_1415806B0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_000000014AAE0070[];   // 0x000000014AAE0070
bool sub_0000000141589390(void*, void*);   // 0x0000000141589390
void* sub_0000000141589960(void*);   // 0x0000000141589960
void* sub_000000014158CDC0(void*, void*);   // 0x000000014158CDC0
void sub_000000014158CE80(void*, void*, void*);   // 0x000000014158CE80

// 0x00000001415806B0
int sub_00000001415806B0(int nArg1)
{
    Object_1415806B0 tLocal1;
    sub_000000014158CE80(g_000000014AAE0070, &tLocal1, &nArg1);
    Object_1415806B0_1 tLocal2;
    if (sub_0000000141589390(&tLocal1, sub_000000014158CDC0(g_000000014AAE0070, &tLocal2)))
    {
        return -1;
    }
    return ((Object_1415806B0_2*)sub_0000000141589960(&tLocal1))->n04;
}
