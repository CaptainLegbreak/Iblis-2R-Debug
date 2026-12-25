// The code of 0x000000014040E490 with other addresses and constants; the names are placeholders.
struct String_140BBDA90;
struct Object_140356BE0;
struct Object_140356BE0_1;
struct Object_140356BE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    int n30;                               // 0x30
};
struct Object_140356BE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    int n30;                               // 0x30
};

void sub_0000000140356E60(String_140BBDA90*, String_140BBDA90 const*);   // 0x0000000140356E60

// 0x0000000140356BE0
void* sub_0000000140356BE0(Object_140356BE0* pArg1, Object_140356BE0_1* pArg2)
{
    sub_0000000140356E60((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n30 = pArg2->n30;
    return pArg1;
}
