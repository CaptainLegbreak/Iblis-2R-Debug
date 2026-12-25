// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110AD60;
struct Object_14110AD60
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                  // 0x88
};

void sub_00000001406791D0(void*);   // 0x00000001406791D0
void sub_000000014110B340(void*);   // 0x000000014110B340

// 0x000000014110AD60
void sub_000000014110AD60(Object_14110AD60* pArg1)
{
    sub_00000001406791D0(&pArg1->n88);
    sub_00000001406791D0(&pArg1->n68);
    sub_00000001406791D0(&pArg1->n48);
    sub_000000014110B340(pArg1);
}
