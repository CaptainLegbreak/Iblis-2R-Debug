// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145042780;
struct Object_145042780_1;
struct Object_145042780
{
    Object_145042780_1* p00;            // 0x00
};
struct Object_145042780_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40

// 0x0000000145042780
void sub_0000000145042780(Object_145042780* pArg1, unsigned char nArg2)
{
    if (!nArg2 && sub_000000014067AF40(&pArg1->p00->n88))
    {
        sub_000000014038C0B0(&pArg1->p00->n88);
    }
}
