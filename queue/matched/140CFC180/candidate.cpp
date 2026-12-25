// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFC180;
struct Object_140CFC180
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_0000000140CF9C20(void*, void*);   // 0x0000000140CF9C20

// 0x0000000140CFC180
bool sub_0000000140CFC180(Object_140CFC180* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140CFC180*)(&pArg1->n10))
    {
        if (!sub_0000000140CF9C20(&pArg3, pArg1))
        {
            return false;
        }
    }
    return true;
}
