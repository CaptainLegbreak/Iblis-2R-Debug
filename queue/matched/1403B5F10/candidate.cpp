// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403B5F10;
struct Object_1403B5F10_1;
struct Object_1403B5F10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_1403B5F10_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0

// 0x00000001403B5F10
void* sub_00000001403B5F10(Object_1403B5F10_1* pArg1, Object_1403B5F10* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001403B5EB0(pLocal1, &pArg2->n00);
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
