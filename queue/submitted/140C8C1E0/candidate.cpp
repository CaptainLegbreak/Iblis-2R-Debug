// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C8C1E0;
struct Object_140C8C1E0_1;
struct Object_140C8C1E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Object_140C8C1E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000140C8BE80(void*, void*);   // 0x0000000140C8BE80

// 0x0000000140C8C1E0
void* sub_0000000140C8C1E0(Object_140C8C1E0* pArg1, Object_140C8C1E0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    sub_0000000140C8BE80(&pArg1->n08, &pArg2->n08);
    Erase(&pArg1->n20, &pArg2->n20);
    Erase(&pArg1->n48, &pArg2->n48);
    Erase(&pArg1->n70, &pArg2->n70);
    return pArg1;
}
