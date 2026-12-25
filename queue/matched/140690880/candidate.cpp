// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406904E0;
struct Object_140690880;
struct Object_140690880_1;
struct Object_140690880
{
    char _unk0x00[0x1440];
    short n1440;                        // 0x1440
    char _unk0x1442[0x2];
    short n1444;                        // 0x1444
};
struct Object_140690880_1
{
    int _unk0x00[3];
};

void sub_00000001406904E0(Object_1406904E0*);   // 0x00000001406904E0
void sub_0000000140690510(void*);   // 0x0000000140690510

// 0x0000000140690880
void* sub_0000000140690880(Object_140690880* pArg1, int nArg2)
{
    sub_00000001406904E0((Object_1406904E0*)pArg1);
    if (pArg1->n1440 == 99)
    {
        sub_0000000140690510(pArg1);
    }
    if (nArg2 > 999)
    {
        pArg1->n1440 = 0;
        pArg1->n1444 = 0;
        return 0;
    }
    while (pArg1->n1444 + nArg2 > 999)
    {
        sub_0000000140690510(pArg1);
    }
    void* pLocal1 = &((Object_140690880_1*)pArg1)[(long long)pArg1->n1440];
    ++pArg1->n1440;
    return pLocal1;
}
