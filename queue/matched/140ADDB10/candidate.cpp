// 0x0000000140ADDB10  Source/D2Common/Monsters/Monsters.cpp

struct Object_140ADDA40
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};

struct Source_140ADDB10
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[1];
    int n108;                           // 0x108
    char _unk0x10C[0x5668 - 0x10C];
    int n5668;                          // 0x5668
};

Object_140ADDA40 sub_0000000140ADDA40(unsigned char nArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000140ADDA40
// iblis: differs its result is used here

// 0x0000000140ADDB10
Object_140ADDA40* sub_0000000140ADDB10(Object_140ADDA40* pArg1, Source_140ADDB10* pArg2)
{
    unsigned char n106 = pArg2->n106;
    bool b108;
    if (pArg2->n108 != 0)
        b108 = true;
    else
        b108 = false;
    bool b800;
    if ((pArg2->n5668 & 0x800) != 0)
        b800 = true;
    else
        b800 = false;
    *pArg1 = sub_0000000140ADDA40(b800, b108, n106);
    return pArg1;
}
