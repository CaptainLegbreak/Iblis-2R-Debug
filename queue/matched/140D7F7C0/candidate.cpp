// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2NpcRecordStrc;
struct D2NpcRecordStrc
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void sub_0000000140D7F0C0(void*, void*);   // 0x0000000140D7F0C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D7F7C0
void* sub_0000000140D7F7C0(D2NpcRecordStrc* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (D2NpcRecordStrc*)(&pArg1->n78))
    {
        sub_0000000140D7F0C0(pArg3, pArg1);
    }
    return pArg1;
}
