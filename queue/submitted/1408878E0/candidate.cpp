// The code of 0x00000001408879A0 with other addresses and constants; the names are placeholders.
struct Object_1408878E0;
struct Object_1408878E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000140886980(void*);   // 0x0000000140886980
void sub_00000001408869B0(void*);   // 0x00000001408869B0

// 0x00000001408878E0
void sub_00000001408878E0(Object_1408878E0* pArg1)
{
    sub_00000001408869B0(&pArg1->n20);
    sub_0000000140886980(&pArg1->n20);
}
