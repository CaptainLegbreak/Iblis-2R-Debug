// The code of 0x000000014040E490 with other addresses and constants; the names are placeholders.
struct String_140BBDA90;
struct Object_140356D70;
struct Object_140356D70_1;
struct Object_140356D70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                               // 0x80
};
struct Object_140356D70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                               // 0x80
};

void sub_0000000140356F50(String_140BBDA90*, String_140BBDA90 const*);   // 0x0000000140356F50

// 0x0000000140356D70
void* sub_0000000140356D70(Object_140356D70* pArg1, Object_140356D70_1* pArg2)
{
    sub_0000000140356F50((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n80 = pArg2->n80;
    return pArg1;
}
