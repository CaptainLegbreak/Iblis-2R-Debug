// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14534E2B0;
struct Object_14534E2B0_1;
struct Object_14534E2B0
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14534E2B0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x000000014534E2B0
int sub_000000014534E2B0(Object_14534E2B0* pArg1)
{
    int nLocal1 = 0;
    Object_14534E2B0_1* pLocal2 = (Object_14534E2B0_1*)pArg1->p40;
    while (true)
    {
        if (!pLocal2)
        {
            break;
        }
        ++nLocal1;
        pLocal2 = (Object_14534E2B0_1*)pLocal2->p10;
    }
    return nLocal1;
}
