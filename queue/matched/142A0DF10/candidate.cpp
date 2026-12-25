// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A0DF10;
struct Object_142A0DF10
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};

bool sub_00000001429C6EF0(void*);   // 0x00000001429C6EF0

// 0x0000000142A0DF10
bool sub_0000000142A0DF10(Object_142A0DF10* pArg1)
{
    return !sub_00000001429C6EF0(&pArg1->n100);
}
