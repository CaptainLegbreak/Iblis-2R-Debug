// The code of 0x0000000142B3F270 with other addresses and constants; the names are placeholders.
struct Object_140FB5CD0;
struct Object_140FB5CD0
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
    char _unk0x9D1[0x18BF];
    unsigned char n1A40;                 // 0x1A40
};

float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
float sub_0000000140FB5BB0(void*);   // 0x0000000140FB5BB0
float sub_0000000140FB5B10(void*);   // 0x0000000140FB5B10

// 0x0000000140FB5CD0
void sub_0000000140FB5CD0(Object_140FB5CD0* pArg1)
{
    sub_0000000140FB5B10(&pArg1->n1A40);
    sub_0000000140FB5BB0(&pArg1->n180);
    sub_00000001415B5CC0(pArg1);
}
