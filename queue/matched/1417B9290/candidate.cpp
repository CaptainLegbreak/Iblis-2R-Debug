// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1417B9290;
struct Object_1417B9290_1;
struct Object_1417B9290
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1417B9290_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120

// 0x00000001417B9290
void* sub_00000001417B9290(Object_1417B9290_1* pArg1, Object_1417B9290* pArg2)
{
    void* pLocal1 = pArg1;
    Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)(&pArg2->n00));
    pArg1->n10 = pArg2->n10;
    return pArg1;
}
