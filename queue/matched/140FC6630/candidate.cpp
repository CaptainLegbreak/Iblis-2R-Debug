// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FC6630;
struct Object_140FC6630
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    void* p18;                          // 0x18
};


// 0x0000000140FC6630
bool sub_0000000140FC6630(Object_140FC6630* pArg1, void* pArg2)
{
    if (pArg1->n14 != 3)
    {
        return false;
    }
    if (pArg1->p18 != pArg2)
    {
        return false;
    }
    if (!pArg2)
    {
        return false;
    }
    return true;
}
