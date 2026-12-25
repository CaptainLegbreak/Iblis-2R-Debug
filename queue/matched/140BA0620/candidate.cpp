// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B9F3D0_1;
struct Object_140BA0620;
struct Object_140BA0620
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000140B9F3D0(Object_140B9F3D0_1*, void**);   // 0x0000000140B9F3D0

// 0x0000000140BA0620
bool sub_0000000140BA0620(Object_140BA0620* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140BA0620*)(&pArg1->n08))
    {
        if (!sub_0000000140B9F3D0((Object_140B9F3D0_1*)pArg3, (void**)pArg1))
        {
            return false;
        }
    }
    return true;
}
