// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419821F0;
struct Object_1419821F0_1;
struct String_140BBDA90;
struct Object_1419821F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x117];
    int n180;                               // 0x180
    unsigned char n184;                     // 0x184
};
struct Object_1419821F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x117];
    int n180;                               // 0x180
    unsigned char n184;                     // 0x184
};

void AssignFirst(String_140BBDA90*, String_140BBDA90 const*);   // 0x000000014040E400
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void sub_0000000141575EB0(void*, void*);   // 0x0000000141575EB0

// 0x00000001419821F0
void* sub_00000001419821F0(Object_1419821F0* pArg1, Object_1419821F0_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    sub_0000000140BC8B20(&pArg1->n10, &pArg2->n10);
    AssignFirst((String_140BBDA90*)(&pArg1->n68), (String_140BBDA90 const*)(&pArg2->n68));
    pArg1->n180 = pArg2->n180;
    sub_0000000141575EB0(&pArg1->n184, &pArg2->n184);
    return pArg1;
}
