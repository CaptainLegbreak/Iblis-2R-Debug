// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140379290;
struct Object_140379290
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140355020(void*);   // 0x0000000140355020
bool sub_0000000140373C30(void*);   // 0x0000000140373C30
void sub_000000014037A0E0(void*, void*);   // 0x000000014037A0E0
void* sub_0000000140381EB0(void*);   // 0x0000000140381EB0

// 0x0000000140379290
void* sub_0000000140379290(Object_140379290* pArg1, void* pArg2)
{
    sub_0000000140355020(&pArg1->n00);
    if (!sub_0000000140373C30(pArg2))
    {
        sub_000000014037A0E0(&pArg1->n00, sub_0000000140381EB0(pArg2));
    }
    return pArg1;
}
