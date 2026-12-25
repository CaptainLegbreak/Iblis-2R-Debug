// The code of 0x0000000143E03F30 with other addresses and constants; the names are placeholders.
struct Object_1459ED820;
struct Object_1459ED820
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[7];
    unsigned char n38;                 // 0x38
};

void sub_00000001459ED870(void*);   // 0x00000001459ED870
void sub_0000000145879C60(void*);   // 0x0000000145879C60
void sub_0000000145879BA0(void*);   // 0x0000000145879BA0

// 0x00000001459ED820
void sub_00000001459ED820(Object_1459ED820* pArg1)
{
    sub_0000000145879C60(&pArg1->n38);
    sub_0000000145879BA0(&pArg1->n30);
    sub_00000001459ED870(pArg1);
}
