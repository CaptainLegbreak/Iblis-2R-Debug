// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDF00;
struct Object_1433DDF00
{
    char _unk0x00[0x8];
    short n08;                          // 0x08
};

int sub_00000001433DC2F0(void*);   // 0x00000001433DC2F0

// 0x00000001433DDF00
bool sub_00000001433DDF00(Object_1433DDF00* pArg1)
{
    return !(pArg1->n08 & 25) && (!(pArg1->n08 & 4) || sub_00000001433DC2F0(pArg1) == 1) ? true : false;
}
