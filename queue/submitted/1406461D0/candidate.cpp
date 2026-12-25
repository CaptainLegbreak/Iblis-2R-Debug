// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406461D0;
struct Object_1406461D0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

bool sub_0000000140646C10(void*);   // 0x0000000140646C10

// 0x00000001406461D0
bool sub_00000001406461D0(Object_1406461D0* pArg1)
{
    return !sub_0000000140646C10(&pArg1->n98);
}
