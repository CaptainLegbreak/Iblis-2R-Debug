// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14044A870;
struct Object_14044A870_1;
struct Object_14044A870
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14044A870_1
{
    int n00;                            // 0x00
};

void* sub_0000000140352160(void*);   // 0x0000000140352160
void sub_0000000140446E30(void*, unsigned char);   // 0x0000000140446E30
void* sub_000000014044D690(void*);   // 0x000000014044D690

// 0x000000014044A870
void sub_000000014044A870(Object_14044A870* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014044D690(&pArg1->n08);
    sub_0000000140446E30(pLocal1, ((Object_14044A870_1*)sub_0000000140352160(pArg2))->n00 ? true : false);
}
