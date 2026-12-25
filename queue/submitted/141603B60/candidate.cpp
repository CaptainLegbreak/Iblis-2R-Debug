// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141603B60;
struct Object_141603B60
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x14F];
    int n6A8;                           // 0x6A8
    int n6AC;                           // 0x6AC
};

void* sub_0000000140363840(void*);   // 0x0000000140363840

// 0x0000000141603B60
void sub_0000000141603B60(Object_141603B60* pArg1)
{
    pArg1->n6A8 = 0;
    pArg1->n6AC = (int)(long long)sub_0000000140363840(&pArg1->n558);
}
