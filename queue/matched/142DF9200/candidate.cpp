// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF9200;
struct Object_142DF9200
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};

int sub_0000000141A36FD0(void*);   // 0x0000000141A36FD0

// 0x0000000142DF9200
bool sub_0000000142DF9200(Object_142DF9200* pArg1)
{
    return (sub_0000000141A36FD0(&pArg1->n2C) & 0x80000000) != 0;
}
