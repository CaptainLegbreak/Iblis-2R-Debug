// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143185B70;
struct Object_143185B70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
};

void sub_0000000141A70F30(void*);   // 0x0000000141A70F30
void sub_00000001431859E0(void*);   // 0x00000001431859E0

// 0x0000000143185B70
void* sub_0000000143185B70(Object_143185B70* pArg1)
{
    sub_00000001431859E0(&pArg1->n00);
    sub_0000000141A70F30(&pArg1->n10);
    pArg1->n14 = 0;
    return pArg1;
}
