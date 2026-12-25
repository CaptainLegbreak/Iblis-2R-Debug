// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D7DE40;
struct Object_143C6F120;
struct Object_143C6F120
{
    char _unk0x00[0x70C8];
    void* p70C8;                        // 0x70C8
    char _unk0x70D0[0x2138];
    unsigned char n9208;                // 0x9208
};

bool sub_0000000143D7DE40(Object_143D7DE40*);   // 0x0000000143D7DE40

// 0x0000000143C6F120
unsigned char sub_0000000143C6F120(Object_143C6F120* pArg1)
{
    unsigned char nLocal1 = 0;
    if (pArg1->p70C8)
    {
        nLocal1 = (unsigned char)sub_0000000143D7DE40((Object_143D7DE40*)(&pArg1->n9208));
    }
    return (unsigned char)nLocal1;
}
