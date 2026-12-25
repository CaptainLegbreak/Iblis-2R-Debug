// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101EC50;
struct Object_14101EC50_1;
struct Object_14101EC50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1517];
    unsigned char n1518;                // 0x1518
};
struct Object_14101EC50_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1517];
    unsigned char n1518;                // 0x1518
};

void sub_000000014101EA10(void*, void*);   // 0x000000014101EA10
void* sub_000000014101EBF0(void*, void*);   // 0x000000014101EBF0

// 0x000000014101EC50
void* sub_000000014101EC50(Object_14101EC50* pArg1, Object_14101EC50_1* pArg2)
{
    sub_000000014101EA10(&pArg1->n00, &pArg2->n00);
    sub_000000014101EBF0(&pArg1->n1518, &pArg2->n1518);
    return pArg1;
}
