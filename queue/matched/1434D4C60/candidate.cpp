// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434D4C60;
struct Object_1434D4C60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                  // 0x38
};

void* sub_00000001403D2450(void*);   // 0x00000001403D2450
struct Member_1434D4C60_0
{
    Member_1434D4C60_0(void*);   // 0x00000001403D3AC0
    ~Member_1434D4C60_0();   // 0x00000001403D4E00
    char a00[56];
};
struct Member_1434D4C60_38
{
    Member_1434D4C60_38();   // 0x00000001434DA2D0
    ~Member_1434D4C60_38();   // 0x0000000000000001
    char a00[8];
};
struct Class_1434D4C60
{
    Class_1434D4C60(unsigned char nArg2, void* pArg3, void* pArg4);
    Member_1434D4C60_0 m0;
    Member_1434D4C60_38 m38;
};

// 0x00000001434D4C60
Class_1434D4C60::Class_1434D4C60(unsigned char nArg2, void* pArg3, void* pArg4)
    : m0(sub_00000001403D2450(pArg3)),
      m38()
{

}
