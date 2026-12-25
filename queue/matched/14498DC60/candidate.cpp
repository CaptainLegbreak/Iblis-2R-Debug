// The code of 0x000000014086C610 with other addresses and constants; the names are placeholders.
struct Object_14498DC60;
struct Object_14498DC60
{
    char _unk0x00[0x2C8];
    unsigned char n2C8;                      // 0x2C8
};

bool sub_00000001449EC740(void*);   // 0x00000001449EC740

// 0x000000014498DC60
bool sub_000000014498DC60(Object_14498DC60* pArg1)
{
    return !sub_00000001449EC740(&pArg1->n2C8);
}
