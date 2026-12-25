// The code of 0x000000014040E490 with other addresses and constants; the names are placeholders.
struct String_140BBDA90;
struct Object_1404B6530;
struct Object_1404B6530_1;
struct Object_1404B6530
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    int n48;                               // 0x48
};
struct Object_1404B6530_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    int n48;                               // 0x48
};

void sub_00000001404B65B0(String_140BBDA90*, String_140BBDA90 const*);   // 0x00000001404B65B0

// 0x00000001404B6530
void* sub_00000001404B6530(Object_1404B6530* pArg1, Object_1404B6530_1* pArg2)
{
    sub_00000001404B65B0((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n48 = pArg2->n48;
    return pArg1;
}
