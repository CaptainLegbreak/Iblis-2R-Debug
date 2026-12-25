// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14504D000;
struct Object_14504D000
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};

void* sub_00000001408895E0(void*);   // 0x00000001408895E0
void* sub_0000000145047730(void*, unsigned long long, unsigned long long, unsigned char);   // 0x0000000145047730

// 0x000000014504D000
void* sub_000000014504D000(Object_14504D000* pArg1, unsigned char nArg2, unsigned long long nArg3)
{
    void* pLocal1 = pArg1->p18;
    void* pLocal2 = sub_00000001408895E0(&pArg1->n00);
    return sub_0000000145047730(pLocal2, (unsigned long long)pLocal1, nArg3, nArg2);
}
