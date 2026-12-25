// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C0430;
struct Object_1419C0430
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x00000001419C0430
int sub_00000001419C0430(Object_1419C0430* pArg1)
{
    return 1 << (long long)pArg1->p18;
}
