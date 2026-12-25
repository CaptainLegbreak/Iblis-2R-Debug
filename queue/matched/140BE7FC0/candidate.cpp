// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BE7FC0;
struct Object_140BE7FC0
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950

// 0x0000000140BE7FC0
int PLRMODE_IsEndAnimDue(Object_140BE7FC0* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140C94950(pArg1, pArg2, 1, 0);
    return nLocal1 - pArg1->n170;
}
