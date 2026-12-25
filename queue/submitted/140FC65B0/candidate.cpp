// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FC65B0;
struct Object_140FC65B0
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};


// 0x0000000140FC65B0
bool sub_0000000140FC65B0(Object_140FC65B0* pArg1, void* pArg2)
{
    if (pArg1->n14 != 2)
    {
        return false;
    }
    if (pArg1->p20 != pArg2)
    {
        return false;
    }
    if (!pArg2)
    {
        return false;
    }
    return true;
}
