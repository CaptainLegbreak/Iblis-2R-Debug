// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E88120;
struct Bits16_0_1 { unsigned short b : 1; };
struct Bits16_1_1 { unsigned short : 1; unsigned short b : 1; };
struct Bits16_2_1 { unsigned short : 2; unsigned short b : 1; };
struct Object_142E88120
{
    char _unk0x00[0x28];
    unsigned short n28;                 // 0x28
};


// 0x0000000142E88120
bool sub_0000000142E88120(Object_142E88120* pArg1)
{
    unsigned short nLocal1;
    if (((Bits16_2_1*)&pArg1->n28)->b)
    {
        nLocal1 = ((Bits16_1_1*)&pArg1->n28)->b;
    }
    else
    {
        nLocal1 = ((Bits16_0_1*)&pArg1->n28)->b;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal1 + 0);
}
