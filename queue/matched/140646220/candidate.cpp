// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140646220;
struct Object_140646220
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

bool sub_0000000140646BD0(void*);   // 0x0000000140646BD0

// 0x0000000140646220
bool sub_0000000140646220(Object_140646220* pArg1)
{
    return !sub_0000000140646BD0(&pArg1->n38);
}
