// The code of 0x0000000141962170 with other addresses and constants; the names are placeholders.
struct Object_14194CAB0;
struct Object_14194CAB0
{
    char _unk0x00[0x130];
    unsigned char n130;                      // 0x130
    char _unk0x131[0x2F];
    unsigned char n160;                      // 0x160
};

void sub_000000014194CA80(void*);   // 0x000000014194CA80

// 0x000000014194CAB0
void* sub_000000014194CAB0(Object_14194CAB0* pArg1)
{
    sub_000000014194CA80(&pArg1->n130);
    sub_000000014194CA80(&pArg1->n160);
    return pArg1;
}
