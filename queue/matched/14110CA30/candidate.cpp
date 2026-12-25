// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110CA30;
struct Object_14110CA30_1;
struct Object_14110CA30_2;
struct Object_14110CA30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_14110CA30_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_14110CA30_2
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403EB940(void*);   // 0x00000001403EB940
void* sub_000000014052E260(void*);   // 0x000000014052E260
void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x000000014110CA30
void* sub_000000014110CA30(Object_14110CA30* pArg1, Object_14110CA30_1* pArg2)
{
    MoveFrom(&pArg1->n00, sub_000000014052E260(&pArg2->n00));
    pArg1->nB8 = ((Object_14110CA30_2*)sub_00000001403EB940(&pArg2->nB8))->n00;
    return pArg1;
}
