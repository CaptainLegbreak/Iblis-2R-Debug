// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412A3B10;
struct Object_1412A3B10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    int n40;                            // 0x40
    int n44;                            // 0x44
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
};

int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_00000001412C30B0(void*);   // 0x00000001412C30B0

// 0x00000001412A3B10
void* sub_00000001412A3B10(Object_1412A3B10* pArg1, int nArg2)
{
    sub_00000001412C30B0(&pArg1->n00);
    pArg1->n40 = sub_000000014066A710((void*)"");
    pArg1->n44 = nArg2;
    pArg1->n48 = 0;
    pArg1->n49 = 0;
    return pArg1;
}
