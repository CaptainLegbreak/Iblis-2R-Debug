// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FC89F0;
struct Object_140FC89F0
{
    char _unk0x00[0x20038];
    int n20038;                         // 0x20038
};


// 0x0000000140FC89F0
bool sub_0000000140FC89F0(Object_140FC89F0* pArg1, int nArg2)
{
    if (pArg1->n20038)
    {
        return false;
    }
    if (nArg2 != 1 && nArg2 != 2)
    {
        return false;
    }
    pArg1->n20038 = nArg2;
    return true;
}
