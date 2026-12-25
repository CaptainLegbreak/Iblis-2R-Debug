// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406D4620;
struct Object_1406D4620
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_00000001406E56A0(void*, void*);   // 0x00000001406E56A0

// 0x00000001406D4620
void* sub_00000001406D4620(Object_1406D4620* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1406D4620*)(&pArg1->n10))
    {
        if (sub_00000001406E56A0(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}
