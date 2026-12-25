// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415D56A0;
struct Object_1415D56A0_1;
struct Object_1415D56A0
{
    unsigned short n00;                 // 0x00
};
struct Object_1415D56A0_1
{
    char _unk0x00[1];
};

void* sub_000000014055B490(void*);   // 0x000000014055B490
void sub_00000001415D5460(short*, long long, long long, short*, void*);   // 0x00000001415D5460
bool sub_00000001415D6720(void**, unsigned short, unsigned short);   // 0x00000001415D6720

// 0x00000001415D56A0
void sub_00000001415D56A0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001415D6720(&pArg5, ((unsigned short*)pArg1)[nLocal2], ((unsigned short*)pArg1)[nLocal2 - 1]))
        {
            --nLocal2;
        }
        ((unsigned short*)pArg1)[nArg2] = ((Object_1415D56A0*)sub_000000014055B490((short*)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((unsigned short*)pArg1)[nArg2] = ((Object_1415D56A0*)sub_000000014055B490((char*)pArg1 + -2 + nLocal2 * 2))->n00;
        nArg2 = nLocal2 - 1;
    }
    void* pLocal3 = pArg5;
    void* pLocal4 = sub_000000014055B490(pArg4);
    sub_00000001415D5460((short*)pArg1, (long long)pLocal1, nArg2, (short*)pLocal4, pLocal3);
}
