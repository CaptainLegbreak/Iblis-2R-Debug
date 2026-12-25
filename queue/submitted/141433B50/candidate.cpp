// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141433B50;
struct Object_141433B50
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};

void sub_00000001414338E0(void*);   // 0x00000001414338E0
void sub_0000000141433920(void*);   // 0x0000000141433920
void sub_0000000141433950(void*);   // 0x0000000141433950

// 0x0000000141433B50
void* sub_0000000141433B50(Object_141433B50* pArg1)
{
    sub_0000000141433920(&pArg1->n08);
    sub_0000000141433950(&pArg1->n20);
    sub_00000001414338E0(&pArg1->n38);
    sub_00000001414338E0(&pArg1->n48);
    return pArg1;
}
