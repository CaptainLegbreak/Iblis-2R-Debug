// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2LogLockStrc;
struct Object_1419FA720;
struct Object_1419FA720
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};

void sub_00000001403871B0(void*);   // 0x00000001403871B0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void sub_00000001437AC700(D2LogLockStrc*);   // 0x00000001437AC700

// 0x00000001419FA720
void sub_00000001419FA720(Object_1419FA720* pArg1)
{
    sub_00000001437AC700((D2LogLockStrc*)(&pArg1->n00));
    sub_00000001403D4E00(&pArg1->n20);
    sub_00000001403871B0(&pArg1->n08);
}
