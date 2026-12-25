// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E95820;
struct Object_140E95820
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

bool sub_0000000140E95240(void*, void*);   // 0x0000000140E95240

// 0x0000000140E95820
bool sub_0000000140E95820(Object_140E95820* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140E95820*)(&pArg1->n30))
    {
        if (sub_0000000140E95240(&pArg3, pArg1))
        {
            return false;
        }
    }
    return true;
}
