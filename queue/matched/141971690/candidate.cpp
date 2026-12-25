// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141971690;
struct Object_141971690
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x2F];
    unsigned char n98;                  // 0x98
    unsigned char n99;                  // 0x99
};

void* sub_00000001408C1EA0(void*);   // 0x00000001408C1EA0

// 0x0000000141971690
void* sub_0000000141971690(Object_141971690* pArg1)
{
    sub_00000001408C1EA0(&pArg1->n38);
    sub_00000001408C1EA0(&pArg1->n68);
    pArg1->n98 = 0;
    pArg1->n99 = 0;
    return pArg1;
}
