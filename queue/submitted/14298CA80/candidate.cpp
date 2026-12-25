// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298CA80;
struct Object_14298CA80
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x4];
    void* p88;                          // 0x88
};

void sub_00000001429CF2A0(void*, void*, int, int);   // 0x00000001429CF2A0

// 0x000000014298CA80
void sub_000000014298CA80(Object_14298CA80* pArg1, int nArg2)
{
    sub_00000001429CF2A0(pArg1, pArg1->p88, pArg1->n80, nArg2);
    pArg1->n80 = 0;
}
