// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D3430_1;
struct Object_1429DA130;
struct Object_1429DA130
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x68];
    int a70[1];
};

int sub_00000001429D3430(Object_1429D3430_1*, unsigned int, unsigned int);   // 0x00000001429D3430

// 0x00000001429DA130
void sub_00000001429DA130(Object_1429DA130* pArg1)
{
    if (pArg1->a70[0] >= 0)
    {
        return;
    }
    if (!(pArg1->n04 & 2))
    {
        pArg1->a70[0] = sub_00000001429D3430((Object_1429D3430_1*)pArg1, 217, 27);
        return;
    }
    pArg1->a70[0] = sub_00000001429D3430((Object_1429D3430_1*)pArg1, 2, 2);
}
