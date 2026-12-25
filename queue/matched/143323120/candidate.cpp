// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143323120;
struct Object_143323120
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
};

void sub_0000000143280160(void*);   // 0x0000000143280160
void sub_0000000143322760(void*);   // 0x0000000143322760
void sub_0000000143323170(void*);   // 0x0000000143323170

// 0x0000000143323120
void sub_0000000143323120(Object_143323120* pArg1)
{
    sub_0000000143322760(&pArg1->n50);
    sub_0000000143323170(&pArg1->n20);
    sub_0000000143280160(pArg1);
}
