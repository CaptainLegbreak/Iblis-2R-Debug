// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432CE5E0;
struct Object_1432CE5E0_1;
struct Object_1432CE5E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1432CE5E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void swap(void*, void*);   // 0x000000014068D9C0
void sub_00000001432CA110(void*, void*);   // 0x00000001432CA110
void sub_00000001432CC4C0(void*, void*);   // 0x00000001432CC4C0
void sub_00000001432CC4D0(void*, void*);   // 0x00000001432CC4D0
void sub_00000001432CC4E0(void*, void*);   // 0x00000001432CC4E0

// 0x00000001432CE5E0
void sub_00000001432CE5E0(Object_1432CE5E0* pArg1, Object_1432CE5E0_1* pArg2)
{
    sub_00000001403390D0(&pArg1->n00, &pArg2->n00);
    sub_00000001432CA110(&pArg1->n08, &pArg2->n08);
    sub_00000001403390D0(&pArg1->n10, &pArg2->n10);
    swap(&pArg1->n18, &pArg2->n18);
    sub_00000001432CC4E0(pArg1, pArg2);
    sub_00000001432CC4D0(pArg1, pArg2);
    sub_00000001432CC4C0(pArg1, pArg2);
}
