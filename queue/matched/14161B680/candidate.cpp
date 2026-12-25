// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14161BF30;
struct Object_14161BF30_1;
struct Object_14161B680;
struct Object_14161B680
{
    char _unk0x00[0x7D8];
    unsigned char n7D8;                 // 0x7D8
    char _unk0x7D9[0xF];
    int n7E8;                           // 0x7E8
    char _unk0x7EC[0x24C];
    unsigned char nA38;                 // 0xA38
};

void sub_000000014161BF30(Object_14161BF30*, Object_14161BF30_1*);   // 0x000000014161BF30
void* sub_000000014161CBD0(long long, int, unsigned char);   // 0x000000014161CBD0

// 0x000000014161B680
void sub_000000014161B680(Object_14161B680* pArg1)
{
    sub_000000014161CBD0((long long)(&pArg1->n7D8), pArg1->n7E8, 1);
    sub_000000014161BF30((Object_14161BF30*)pArg1, (Object_14161BF30_1*)(&pArg1->nA38));
}
