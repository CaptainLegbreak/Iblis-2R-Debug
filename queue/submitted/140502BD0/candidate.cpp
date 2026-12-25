// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140505840;
struct Object_140505840_1;
struct Object_140502BD0;
struct Object_140502BD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000140505840(Object_140505840*, Object_140505840_1*);   // 0x0000000140505840

// 0x0000000140502BD0
bool sub_0000000140502BD0(Object_140502BD0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140502BD0*)(&pArg1->n08))
    {
        if (sub_0000000140505840((Object_140505840*)pArg3, (Object_140505840_1*)pArg1))
        {
            return true;
        }
    }
    return false;
}
