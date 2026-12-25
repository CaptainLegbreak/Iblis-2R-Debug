// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145167E40;
struct Object_145317810;
struct Object_145317810
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x4];
    double f48;                         // 0x48
    double f50;                         // 0x50
};

int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_0000000145167E40(Object_145167E40*);   // 0x0000000145167E40

// 0x0000000145317810
void* sub_0000000145317810(Object_145317810* pArg1)
{
    sub_0000000145167E40((Object_145167E40*)(&pArg1->n00));
    pArg1->n38 = 0;
    pArg1->n3C = sub_0000000145039C00();
    pArg1->n40 = 0;
    pArg1->f48 = 0.0f;
    pArg1->f50 = 0.0f;
    return pArg1;
}
