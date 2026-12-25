// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1419F7A20;
struct Object_1419F7A20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
void sub_00000001437AE160(void*);   // 0x00000001437AE160

// 0x00000001419F7A20
void sub_00000001419F7A20(Object_1419F7A20* pArg1)
{
    sub_00000001403D4E20(&pArg1->n30);
    sub_00000001437AE160(&pArg1->n28);
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
