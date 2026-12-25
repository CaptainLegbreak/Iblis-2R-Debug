// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143460B80;
struct Object_143460B80
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3F];
    unsigned char nA8;                  // 0xA8
};

void sub_0000000143424FA0(void*);   // 0x0000000143424FA0

// 0x0000000143460B80
void sub_0000000143460B80(Object_143460B80* pArg1)
{
    sub_0000000143424FA0(&pArg1->nA8);
    sub_0000000143424FA0(&pArg1->n68);
    sub_0000000143424FA0(&pArg1->n28);
}
