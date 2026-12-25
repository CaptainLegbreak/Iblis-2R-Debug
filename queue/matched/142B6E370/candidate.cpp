// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B6E370;
struct Object_142B6E370
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0

// 0x0000000142B6E370
void* sub_0000000142B6E370(Object_142B6E370* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = 0;
    sub_000000014101D1C0(&pArg1->n10);
    return pArg1;
}
