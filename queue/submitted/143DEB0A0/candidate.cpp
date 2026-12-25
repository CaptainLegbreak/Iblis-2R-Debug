// The code of 0x0000000143E03F30 with other addresses and constants; the names are placeholders.
struct Object_143DEB0A0;
struct Object_143DEB0A0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x117];
    unsigned char n148;                 // 0x148
};

void sub_0000000140F822F0(void*);   // 0x0000000140F822F0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
float sub_0000000140386330(void*);   // 0x0000000140386330

// 0x0000000143DEB0A0
void sub_0000000143DEB0A0(Object_143DEB0A0* pArg1)
{
    sub_00000001403D4E00(&pArg1->n148);
    sub_0000000140386330(&pArg1->n30);
    sub_0000000140F822F0(pArg1);
}
