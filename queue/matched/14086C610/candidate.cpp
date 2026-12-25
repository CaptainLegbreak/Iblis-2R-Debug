// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14086C610;
struct Object_14086C610
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

bool sub_000000014086F2B0(void*);   // 0x000000014086F2B0

// 0x000000014086C610
bool sub_000000014086C610(Object_14086C610* pArg1)
{
    return !sub_000000014086F2B0(&pArg1->n60);
}
