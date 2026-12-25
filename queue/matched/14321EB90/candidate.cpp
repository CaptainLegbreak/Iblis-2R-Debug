// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14321EB90;
struct Object_14321EB90
{
    char _unk0x00[0x320];
    void* p320;                         // 0x320
};


// 0x000000014321EB90
void sub_000000014321EB90(Object_14321EB90* pArg1, void* pArg2)
{
    ((int*)pArg2)[0] = (((int (*)(void*, int, int))pArg1->p320)(pArg1, ((int*)pArg2)[0], 0) & 127) == 64;
}
