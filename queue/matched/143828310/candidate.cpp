// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143828310;
struct Object_143828310
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                  // 0x18
};

int CheckPE32(void*);   // 0x00000001438282A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143828310
bool CheckNtHeaders(Object_143828310* pArg1)
{
    if (pArg1->n00 != 0x4550)
    {
        return false;
    }
    if (!CheckPE32(&pArg1->n18))
    {
        return false;
    }
    return true;
}
