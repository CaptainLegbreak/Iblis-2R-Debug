// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x5810];
    void* qwLastSaveTicks;              // 0x5810
};

void sub_0000000140BCAE10(void*, void*);   // 0x0000000140BCAE10
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes

// 0x0000000140B99950
void sub_0000000140B99950(D2GameStrc* pArg1)
{
    sub_0000000140BCAE10(pArg1, 0);
    pArg1->qwLastSaveTicks = sub_0000000143701610();
}
