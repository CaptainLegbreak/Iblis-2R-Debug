// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA3030(void*, void*, int, int);   // 0x0000000140EA3030
void sub_0000000140EA3050(void*, void*, int, int);   // 0x0000000140EA3050

// 0x0000000140D9F3F0
void sub_0000000140D9F3F0(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, unsigned int nArg5)
{
    int nLocal1 = sub_00000001403A8E10(pArg1->gameVersion, nArg5);
    if (nLocal1 != 201)
    {
        if (nLocal1 != 331)
        {
            return;
        }
        sub_0000000140EA3050(pArg1, pArg2, nArg3, nArg4);
        return;
    }
    sub_0000000140EA3030(pArg1, pArg2, nArg3, nArg4);
}
