// The code of 0x000000014040E490 with other addresses and constants; the names are placeholders.
struct String_140BBDA90;
struct Object_140356C30;
struct Object_140356C30_1;
struct Object_140356C30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                               // 0x38
};
struct Object_140356C30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                               // 0x38
};

void sub_0000000140356E90(String_140BBDA90*, String_140BBDA90 const*);   // 0x0000000140356E90

// 0x0000000140356C30
void* sub_0000000140356C30(Object_140356C30* pArg1, Object_140356C30_1* pArg2)
{
    sub_0000000140356E90((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n38 = pArg2->n38;
    return pArg1;
}
