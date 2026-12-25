// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419DF060;
struct Object_1419DF060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x23];
    int n3C;                            // 0x3C
};

void* sub_00000001406B70E0(void*);   // 0x00000001406B70E0
void sub_00000001419DEEC0(void*);   // 0x00000001419DEEC0

// 0x00000001419DF060
void* sub_00000001419DF060(Object_1419DF060* pArg1)
{
    sub_00000001419DEEC0(&pArg1->n00);
    sub_00000001406B70E0(&pArg1->n18);
    pArg1->n3C = -1;
    return pArg1;
}
