// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406C32C0;
struct Object_1406C32C0_1;
struct Object_1406C32C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1406C32C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void sub_00000001403B56B0(void*, void*);   // 0x00000001403B56B0
void sub_00000001406C2720(void*, void*);   // 0x00000001406C2720

// 0x00000001406C32C0
void sub_00000001406C32C0(Object_1406C32C0* pArg1, Object_1406C32C0_1* pArg2)
{
    sub_00000001403B56B0(&pArg1->n00, &pArg2->n00);
    sub_00000001406C2720(&pArg1->n28, &pArg2->n28);
}
