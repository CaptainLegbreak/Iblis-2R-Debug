// The code of 0x000000014040E490 with other addresses and constants; the names are placeholders.
struct String_140BBDA90;
struct Object_140356C80;
struct Object_140356C80_1;
struct Object_140356C80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    int n40;                               // 0x40
};
struct Object_140356C80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    int n40;                               // 0x40
};

void sub_0000000140356EC0(String_140BBDA90*, String_140BBDA90 const*);   // 0x0000000140356EC0

// 0x0000000140356C80
void* sub_0000000140356C80(Object_140356C80* pArg1, Object_140356C80_1* pArg2)
{
    sub_0000000140356EC0((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n40 = pArg2->n40;
    return pArg1;
}
