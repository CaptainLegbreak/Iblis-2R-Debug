// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D240;
struct Object_14332D240
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};

void* sub_00000001433086D0(void*, int);   // 0x00000001433086D0

// 0x000000014332D240
void sub_000000014332D240(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14332D240* pLocal1 = (Object_14332D240*)sub_00000001433086D0(pArg1, 48);
    pLocal1->n10 = nArg2;
    pLocal1->n14 = nArg3;
    pLocal1->n18 = nArg4;
}
