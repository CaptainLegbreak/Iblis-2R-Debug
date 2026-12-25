// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449D48F0;
struct Object_1449D48F0_1;
struct Object_1449D48F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    void* p38;                          // 0x38
};
struct Object_1449D48F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    void* p38;                          // 0x38
};

void sub_00000001449D47C0(void*, void*);   // 0x00000001449D47C0
void sub_00000001449D4800(void*, void*);   // 0x00000001449D4800

// 0x00000001449D48F0
void* sub_00000001449D48F0(Object_1449D48F0* pArg1, Object_1449D48F0_1* pArg2)
{
    sub_00000001449D4800(&pArg1->n00, &pArg2->n00);
    sub_00000001449D47C0(&pArg1->n10, &pArg2->n10);
    pArg1->p38 = pArg2->p38;
    return pArg1;
}
