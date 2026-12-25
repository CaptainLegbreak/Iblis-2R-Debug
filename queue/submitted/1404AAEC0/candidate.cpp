// The code of 0x000000014040E490 with other addresses and constants; the names are placeholders.
struct String_140BBDA90;
struct Object_1404AAEC0;
struct Object_1404AAEC0_1;
struct Object_1404AAEC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x67];
    int n68;                               // 0x68
};
struct Object_1404AAEC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x67];
    int n68;                               // 0x68
};

void sub_00000001404AAF10(String_140BBDA90*, String_140BBDA90 const*);   // 0x00000001404AAF10

// 0x00000001404AAEC0
void* sub_00000001404AAEC0(Object_1404AAEC0* pArg1, Object_1404AAEC0_1* pArg2)
{
    sub_00000001404AAF10((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n68 = pArg2->n68;
    return pArg1;
}
