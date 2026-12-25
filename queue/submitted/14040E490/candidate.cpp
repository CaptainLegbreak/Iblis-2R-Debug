// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct String_140BBDA90;
struct Object_14040E490;
struct Object_14040E490_1;
struct Object_14040E490
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    int n118;                           // 0x118
};
struct Object_14040E490_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    int n118;                           // 0x118
};

void AssignFirst(String_140BBDA90*, String_140BBDA90 const*);   // 0x000000014040E400

// 0x000000014040E490
void* sub_000000014040E490(Object_14040E490* pArg1, Object_14040E490_1* pArg2)
{
    AssignFirst((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n118 = pArg2->n118;
    return pArg1;
}
