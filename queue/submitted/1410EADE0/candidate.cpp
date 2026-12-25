// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410EADE0;
struct Object_1410EADE0
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
};

bool sub_00000001410C87D0(void*, void*);   // 0x00000001410C87D0

// 0x00000001410EADE0
void* sub_00000001410EADE0(Object_1410EADE0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1410EADE0*)(&pArg1->n2B0))
    {
        if (sub_00000001410C87D0(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
