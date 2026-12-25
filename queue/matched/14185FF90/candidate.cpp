// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14185FF90;
struct Object_14185FF90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};

void sub_000000014185FF30(void*);   // 0x000000014185FF30

// 0x000000014185FF90
void* sub_000000014185FF90(Object_14185FF90* pArg1)
{
    sub_000000014185FF30(&pArg1->n00);
    pArg1->p18 = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    return pArg1;
}
