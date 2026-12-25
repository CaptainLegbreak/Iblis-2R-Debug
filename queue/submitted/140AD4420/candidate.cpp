// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD4420;
struct Object_140AD4420_1;
struct Object_140AD4420_2;
struct Object_140AD4420
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x20];
};
struct Object_140AD4420_1
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
};
struct Object_140AD4420_2
{
    char _unk0x00[0x388];
    void* p388;                         // 0x388
};


// 0x0000000140AD4420
int sub_0000000140AD4420(Object_140AD4420_2* pArg1)
{
    Object_140AD4420_1* pLocal1 = (Object_140AD4420_1*)pArg1->p388;
    if (!pLocal1)
    {
        return 0;
    }
    return ((Object_140AD4420*)pLocal1)[pLocal1->n160].n08;
}
