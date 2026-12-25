// The code of 0x000000014040E490 with other addresses and constants; the names are placeholders.
struct String_140BBDA90;
struct Object_140356E10;
struct Object_140356E10_1;
struct Object_140356E10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                               // 0x28
};
struct Object_140356E10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                               // 0x28
};

void sub_0000000140356FB0(String_140BBDA90*, String_140BBDA90 const*);   // 0x0000000140356FB0

// 0x0000000140356E10
void* sub_0000000140356E10(Object_140356E10* pArg1, Object_140356E10_1* pArg2)
{
    sub_0000000140356FB0((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n28 = pArg2->n28;
    return pArg1;
}
