// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef unsigned short (*Fn_14534A050)(short);
struct Object_14534A050;
struct Object_14534A050
{
    char _unk0x00[0x8];
    Fn_14534A050 p08;                       // 0x08
};

// 0x000000014534A050
unsigned short sub_000000014534A050(Object_14534A050* pArg1, unsigned short nArg2)
{
    return pArg1->p08(nArg2);
}
