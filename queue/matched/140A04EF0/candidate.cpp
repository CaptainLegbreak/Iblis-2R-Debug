// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A04EF0;
struct Object_140A04EF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};

void sub_0000000140A04E20(void*);   // 0x0000000140A04E20

// 0x0000000140A04EF0
void* sub_0000000140A04EF0(Object_140A04EF0* pArg1)
{
    sub_0000000140A04E20(&pArg1->n00);
    sub_0000000140A04E20(&pArg1->n20);
    sub_0000000140A04E20(&pArg1->n40);
    return pArg1;
}
