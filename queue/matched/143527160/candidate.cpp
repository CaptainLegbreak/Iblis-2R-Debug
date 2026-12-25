// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143527160;
struct Object_143527160
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    int n18;                            // 0x18
};

int sub_0000000143527150(void*);   // 0x0000000143527150

// 0x0000000143527160
unsigned char sub_0000000143527160(Object_143527160* pArg1)
{
    return (unsigned char)(sub_0000000143527150(&pArg1->n00) - pArg1->n18);
}
