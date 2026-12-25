// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CF7260;
struct Object_143CF7260
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x2E7];
    unsigned char n340;                 // 0x340
};

void sub_000000014055D760(void*);   // 0x000000014055D760
void sub_0000000143CF5840(void*);   // 0x0000000143CF5840
void sub_0000000143CF5F00(void*);   // 0x0000000143CF5F00

// 0x0000000143CF7260
void sub_0000000143CF7260(Object_143CF7260* pArg1)
{
    sub_000000014055D760(&pArg1->n340);
    sub_0000000143CF5F00(&pArg1->n58);
    sub_0000000143CF5840(pArg1);
}
