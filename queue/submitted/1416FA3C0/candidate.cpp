// The code of 0x0000000140FE88D0 with other addresses and constants; the names are placeholders.
struct Object_1416FA3C0;
struct Object_1416FA3C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x3F];
    unsigned char nD0;                     // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                     // 0xE8
};

void sub_00000001416FA050(void*);   // 0x00000001416FA050
void sub_00000001416FA470(void*);   // 0x00000001416FA470
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001416FA090(void*);   // 0x00000001416FA090
void sub_00000001416FA1D0(void*);   // 0x00000001416FA1D0

// 0x00000001416FA3C0
void sub_00000001416FA3C0(Object_1416FA3C0* pArg1)
{
    sub_00000001416FA050(&pArg1->nE8);
    sub_00000001416FA1D0(&pArg1->nD0);
    sub_00000001416FA470(&pArg1->n90);
    sub_00000001416FA090(&pArg1->n00);
}
