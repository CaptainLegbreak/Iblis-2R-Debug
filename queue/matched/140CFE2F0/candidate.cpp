// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFE2F0;
struct Object_140CFE2F0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_0000000140CF9B60(void*, void*);   // 0x0000000140CF9B60

// 0x0000000140CFE2F0
bool sub_0000000140CFE2F0(Object_140CFE2F0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140CFE2F0*)(&pArg1->n10))
    {
        if (sub_0000000140CF9B60(pArg3, pArg1))
        {
            return false;
        }
    }
    return true;
}
