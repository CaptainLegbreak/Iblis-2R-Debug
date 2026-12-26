// 0x0000000140ADDBC0  Source/D2Common/Monsters/Monsters.cpp

struct Object_140ADDA40
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};

bool sub_000000014038FF30(unsigned short);   // 0x000000014038FF30
Object_140ADDA40 sub_0000000140ADDA40(unsigned char, unsigned char, unsigned char);   // 0x0000000140ADDA40
// iblis: differs its result is used here
bool sub_0000000140ADECA0(unsigned short);   // 0x0000000140ADECA0

// 0x0000000140ADDBC0
Object_140ADDA40* sub_0000000140ADDBC0(Object_140ADDA40* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    bool bLocal1 = sub_0000000140ADECA0(nArg2);
    bool bLocal2 = sub_000000014038FF30(nArg2);
    *pArg1 = sub_0000000140ADDA40(bLocal2, bLocal1, nArg3);
    return pArg1;
}
