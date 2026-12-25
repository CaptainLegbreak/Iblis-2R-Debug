// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_143476810;
struct Object_143476810
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
};

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0

// 0x0000000143476810
char sub_0000000143476810(Object_143476810* pArg1)
{
    return (char)(!(char)sub_0000000140C614D0((Object_140C614D0*)(&pArg1->n00)) && !(char)sub_0000000140C614D0((Object_140C614D0*)(&pArg1->n40)) ? false : true);
}
