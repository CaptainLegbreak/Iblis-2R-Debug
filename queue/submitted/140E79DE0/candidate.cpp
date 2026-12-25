// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E79DE0;
struct Object_140E79DE0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};


// 0x0000000140E79DE0
int sub_0000000140E79DE0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 >= 511)
    {
        return nArg4;
    }
    ((Object_140E79DE0*)pArg1)[nArg4].p08 = pArg2;
    ((Object_140E79DE0*)pArg1)[nArg4].n00 = nArg3;
    return nArg4 + 1;
}
