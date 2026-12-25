// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141493440;
struct Object_14147E430;
struct Object_14147E430
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                 // 0x118
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000141493440(Object_141493440*);   // 0x0000000141493440
void sub_0000000141493DE0(void*);   // 0x0000000141493DE0

// 0x000000014147E430
void sub_000000014147E430(Object_14147E430* pArg1)
{
    sub_0000000141493440((Object_141493440*)(&pArg1->n00));
    sub_00000001403965F0(&pArg1->n18);
    sub_00000001403965F0(&pArg1->nD0);
    sub_0000000141493DE0(&pArg1->n118);
}
