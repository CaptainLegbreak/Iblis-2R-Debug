// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403876A0;
struct Object_1403876A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F07];
    unsigned char n1F08;                // 0x1F08
    char _unk0x1F09[0x12E9F];
    unsigned char n14DA8;               // 0x14DA8
};

void sub_0000000140386BC0(void*);   // 0x0000000140386BC0
void sub_0000000140386BE0(void*);   // 0x0000000140386BE0
void sub_0000000140386F30(void*);   // 0x0000000140386F30

// 0x00000001403876A0
void sub_00000001403876A0(Object_1403876A0* pArg1)
{
    sub_0000000140386F30(&pArg1->n14DA8);
    sub_0000000140386BE0(&pArg1->n1F08);
    sub_0000000140386BC0(&pArg1->n00);
}
