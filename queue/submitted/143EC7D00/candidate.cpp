// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EC7D00;
struct Object_143EC7D00
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

bool sub_000000014103E270(void*);   // 0x000000014103E270
void* sub_0000000143ECC140(void*);   // 0x0000000143ECC140
void sub_0000000143ECC1C0(void*);   // 0x0000000143ECC1C0
void sub_0000000143ECC400(void*);   // 0x0000000143ECC400

// 0x0000000143EC7D00
void sub_0000000143EC7D00(Object_143EC7D00* pArg1)
{
    while (!sub_000000014103E270(&pArg1->n18))
    {
        sub_0000000143ECC400(sub_0000000143ECC140(&pArg1->n18));
        sub_0000000143ECC1C0(&pArg1->n18);
    }
}
