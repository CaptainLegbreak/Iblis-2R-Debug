// The code of 0x000000014040E490 with other addresses and constants; the names are placeholders.
struct String_140BBDA90;
struct Object_140356DC0;
struct Object_140356DC0_1;
struct Object_140356DC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    int n88;                               // 0x88
};
struct Object_140356DC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    int n88;                               // 0x88
};

void sub_0000000140356F80(String_140BBDA90*, String_140BBDA90 const*);   // 0x0000000140356F80

// 0x0000000140356DC0
void* sub_0000000140356DC0(Object_140356DC0* pArg1, Object_140356DC0_1* pArg2)
{
    sub_0000000140356F80((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n88 = pArg2->n88;
    return pArg1;
}
