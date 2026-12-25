// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14534E150;
struct Object_14534E150_1;
struct Object_14534E150
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_14534E150_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x000000014534E150
int sub_000000014534E150(Object_14534E150* pArg1)
{
    int nLocal1 = 0;
    Object_14534E150_1* pLocal2 = (Object_14534E150_1*)pArg1->p38;
    while (true)
    {
        if (!pLocal2)
        {
            break;
        }
        ++nLocal1;
        pLocal2 = (Object_14534E150_1*)pLocal2->p08;
    }
    return nLocal1;
}
