// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143828310;
struct Object_143828310
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                  // 0x18
};

int sub_00000001438282A0(void*);   // 0x00000001438282A0

// 0x0000000143828310
bool sub_0000000143828310(Object_143828310* pArg1)
{
    if (pArg1->n00 != 0x4550)
    {
        return false;
    }
    if (!sub_00000001438282A0(&pArg1->n18))
    {
        return false;
    }
    return true;
}
