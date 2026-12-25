// The code of 0x0000000142DE2DF0 with other addresses and constants; the names are placeholders.
struct Object_143CAD160;
struct Object_143CAD160
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x5F];
    unsigned char nE0;                      // 0xE0
};

void sub_0000000140D0BEB0(void*);   // 0x0000000140D0BEB0
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void sub_0000000140FB0F30(void*);   // 0x0000000140FB0F30

// 0x0000000143CAD160
void sub_0000000143CAD160(Object_143CAD160* pArg1)
{
    sub_0000000140FB0F30(&pArg1->nE0);
    sub_0000000140D0BEB0(&pArg1->n80);
    sub_00000001415A0560(&pArg1->n30);
}
