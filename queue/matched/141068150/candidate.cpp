// The code of 0x0000000142B3F270 with other addresses and constants; the names are placeholders.
struct Object_141068150;
struct Object_141068150
{
    char _unk0x00[0x178];
    unsigned char n178;                 // 0x178
    char _unk0x9D1[0x17];
    unsigned char n190;                 // 0x190
};

void sub_00000001416FE860(void*);   // 0x00000001416FE860
void sub_00000001410668A0(void*);   // 0x00000001410668A0
void sub_0000000141066850(void*);   // 0x0000000141066850

// 0x0000000141068150
void sub_0000000141068150(Object_141068150* pArg1)
{
    sub_0000000141066850(&pArg1->n190);
    sub_00000001410668A0(&pArg1->n178);
    sub_00000001416FE860(pArg1);
}
