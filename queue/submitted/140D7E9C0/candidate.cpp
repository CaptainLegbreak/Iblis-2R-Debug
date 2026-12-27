// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2NpcRecordStrc;
struct D2NpcRecordStrc
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    void* p38;                          // 0x38
};

void* sub_0000000140D7EB00(void*, void*);   // 0x0000000140D7EB00
void sub_0000000140DF8F60(void*, void*);   // 0x0000000140DF8F60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D7E9C0
void sub_0000000140D7E9C0(void* pArg1, D2NpcRecordStrc* pArg2, void* pArg3)
{
    sub_0000000140D7EB00(pArg1, pArg2);
    pArg2->n34 = 0;
    pArg2->p38 = 0;
    if (pArg3)
    {
        sub_0000000140DF8F60(pArg3, pArg2);
    }
}
