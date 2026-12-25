// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444DB130;
struct Object_1444DB130_1;
struct Object_1444DB130
{
    char _unk0x00[0x198];
    void* p198;                         // 0x198
    unsigned long long n1A0;            // 0x1A0
    unsigned long long n1A8;            // 0x1A8
};
struct Object_1444DB130_1
{
    void* _unk0x00[25];
};


// 0x00000001444DB130
void* sub_00000001444DB130(Object_1444DB130* pArg1, int nArg2)
{
    if ((nArg2 >= 0 && (Object_1444DB130_1*)pArg1->p198 + nArg2 >= (void*)pArg1->n1A8) || (nArg2 < 0 && (Object_1444DB130_1*)pArg1->p198 + nArg2 < (void*)pArg1->n1A0))
    {
        return 0;
    }
    return (Object_1444DB130_1*)pArg1->p198 + nArg2;
}
