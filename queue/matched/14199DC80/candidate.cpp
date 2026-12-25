// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14199DC80;
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Object_14199DC80
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014197C4D0(int);   // 0x000000014197C4D0

// 0x000000014199DC80
unsigned char sub_000000014199DC80(int nArg1)
{
    return ((Bits8_2_1*)&((Object_14199DC80*)sub_000000014197C4D0(nArg1))->n00)->b;
}
