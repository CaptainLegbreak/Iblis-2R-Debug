// The code of 0x000000014480EAD0 with other addresses and constants; the names are placeholders.
struct Object_144A008F0;
struct Object_144A008F0
{
    char _unk0x00[0x440];
    unsigned char n440;                     // 0x440
};

void sub_000000014480E010(void*);   // 0x000000014480E010
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144E14600(unsigned int);   // 0x0000000144E14600
void sub_0000000144E14760(unsigned int);   // 0x0000000144E14760

// 0x0000000144A008F0
void sub_0000000144A008F0(Object_144A008F0* pArg1)
{
    sub_0000000144E14600(sub_0000000144A13080(pArg1));
    sub_0000000144E14760(sub_0000000144A13080(pArg1));
    sub_000000014480E010(&pArg1->n440);
}
