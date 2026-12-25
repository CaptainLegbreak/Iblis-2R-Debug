// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415E70C0;
struct Object_1440102F0;
struct Object_1440102F0
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
};

bool sub_0000000140336690();   // 0x0000000140336690
void sub_00000001415E70C0(Object_1415E70C0*, int);   // 0x00000001415E70C0

// 0x00000001440102F0
void sub_00000001440102F0(Object_1440102F0* pArg1, int nArg2)
{
    if (!sub_0000000140336690() || pArg1->n558 == 1 || !pArg1->n558)
    {
        sub_00000001415E70C0((Object_1415E70C0*)pArg1, nArg2);
    }
}
