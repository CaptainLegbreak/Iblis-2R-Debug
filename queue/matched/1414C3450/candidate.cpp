// The code of 0x0000000140FE88D0 with other addresses and constants; the names are placeholders.
struct Object_1414C3450;
struct Object_1414C3450
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                     // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                     // 0x78
};

void sub_00000001414C3880(void*);   // 0x00000001414C3880
void sub_000000014033AB80(void*);   // 0x000000014033AB80
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void sub_00000001414C3E00(void*);   // 0x00000001414C3E00

// 0x00000001414C3450
void sub_00000001414C3450(Object_1414C3450* pArg1)
{
    sub_00000001414C3880(&pArg1->n78);
    sub_00000001414C3E00(&pArg1->n50);
    sub_000000014033AB80(&pArg1->n48);
    sub_00000001403D4E00(&pArg1->n00);
}
