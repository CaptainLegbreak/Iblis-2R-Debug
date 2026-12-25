// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1409FD840;
struct Object_1409FD840
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
};

int sub_000000014065C780(void*);   // 0x000000014065C780
bool sub_00000001409FD8C0(void*, unsigned char, int, unsigned short, int);   // 0x00000001409FD8C0

// 0x00000001409FD840
bool sub_00000001409FD840(void* pArg1, Object_1409FD840* pArg2)
{
    return sub_00000001409FD8C0(pArg1, pArg2->n04, pArg2->n00, pArg2->n06, sub_000000014065C780(&pArg2->n08));
}
