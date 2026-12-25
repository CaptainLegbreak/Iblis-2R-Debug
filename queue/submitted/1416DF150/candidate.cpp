// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416DF0A0;
struct Object_1416DF150;
struct Object_1416DF150
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

void* sub_00000001416DF0A0(Object_1416DF0A0*);   // 0x00000001416DF0A0

// 0x00000001416DF150
void* sub_00000001416DF150(Object_1416DF150* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    sub_00000001416DF0A0((Object_1416DF0A0*)(&pArg1->n08));
    return pArg1;
}
