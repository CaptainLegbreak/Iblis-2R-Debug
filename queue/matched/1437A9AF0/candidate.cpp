// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A9AF0;
struct Object_1437A9AF0
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001437A9B90(void*);   // 0x00000001437A9B90

// 0x00000001437A9AF0
bool sub_00000001437A9AF0(Object_1437A9AF0* pArg1)
{
    if (!sub_00000001437A9B90(&pArg1->n00))
    {
        return false;
    }
    ((unsigned char*)pArg1)[6] = (unsigned char)(((unsigned char*)pArg1)[6] & 15 | 64);
    ((unsigned char*)pArg1)[8] = (unsigned char)(((unsigned char*)pArg1)[8] & 63 | 128);
    return true;
}
