// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143179F60;
struct Bits16_0_4 { unsigned short b : 4; };
struct Object_143179F60
{
    char _unk0x00[0x1E];
    unsigned short n1E;                 // 0x1E
};


// 0x0000000143179F60
bool sub_0000000143179F60(void* pArg1, Object_143179F60* pArg2)
{
    return ((Bits16_0_4*)&pArg2->n1E)->b > 0;
}
