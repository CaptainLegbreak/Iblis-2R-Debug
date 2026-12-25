// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143734480;
struct Object_143734480
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x76];
    unsigned char n80;                  // 0x80
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0

// 0x0000000143734480
bool sub_0000000143734480(Object_143734480* pArg1)
{
    unsigned char nLocal1 = 0;
    sub_000000014372F980(&pArg1->n80);
    nLocal1 = pArg1->n09;
    sub_000000014372F9B0(&pArg1->n80);
    return *(bool*)&nLocal1;
}
