// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B7080;
struct Object_1441B7150;
struct Object_1441B7150
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
};

int sub_00000001441B7080(Object_1441B7080*);   // 0x00000001441B7080
int sub_00000001441B71F0(void**);   // 0x00000001441B71F0

// 0x00000001441B7150
int sub_00000001441B7150(Object_1441B7150* pArg1, int nArg2)
{
    if (sub_00000001441B71F0((void**)pArg1))
    {
        return -1;
    }
    sub_00000001441B7080((Object_1441B7080*)pArg1);
    pArg1->n160 = nArg2;
    return 0;
}
