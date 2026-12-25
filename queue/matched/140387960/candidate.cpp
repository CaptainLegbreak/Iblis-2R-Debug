// The code of 0x000000014040E490 with other addresses and constants; the names are placeholders.
struct String_140BBDA90;
struct Object_140387960;
struct Object_140387960_1;
struct Object_140387960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    int n60;                               // 0x60
};
struct Object_140387960_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    int n60;                               // 0x60
};

void sub_0000000140387D80(String_140BBDA90*, String_140BBDA90 const*);   // 0x0000000140387D80

// 0x0000000140387960
void* sub_0000000140387960(Object_140387960* pArg1, Object_140387960_1* pArg2)
{
    sub_0000000140387D80((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n60 = pArg2->n60;
    return pArg1;
}
