// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429CD2F0;
struct Object_1429D7170;
struct Object_1429D7170_1;
struct Object_1429D7170
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
};
struct Object_1429D7170_1
{
    char _unk0x00[0x38];
    Object_1429D7170* p38;              // 0x38
};

void sub_00000001429CD2F0(Object_1429CD2F0*, void*, float, int, int);   // 0x00000001429CD2F0

// 0x00000001429D7170
void sub_00000001429D7170(Object_1429D7170_1* pArg1, void* pArg2, int nArg3)
{
    sub_00000001429CD2F0((Object_1429CD2F0*)pArg1, &pArg2, pArg1->p38->f10 * 0.200000003f, nArg3, 8);
}
