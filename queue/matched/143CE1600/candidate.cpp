// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CE1600;
struct Object_143CE1600_1;
struct Object_143CE1600_2;
struct Object_143CE1600_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143CE1600_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143CE1600
{
    char _unk0x00[0x228];
    Object_143CE1600_1 a228[3];
    Object_143CE1600_2 a22E[1];
};


// 0x0000000143CE1600
bool sub_0000000143CE1600(Object_143CE1600* pArg1, unsigned char nArg2, unsigned int nArg3)
{
    switch (nArg2)
    {
    case 2:
        return *(bool*)&pArg1->a228[nArg3].n01;
    case 3:
        return *(bool*)&pArg1->a22E[nArg3].n01;
    default:
        return false;
    }
}
