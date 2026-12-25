// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FE4520;
struct Object_142FE4520_1;
struct Object_142FE4520
{
    char _unk0x00[0x1C010];
    unsigned char n1C010;               // 0x1C010
    char _unk0x1C011[0x7F];
    unsigned char n1C090;               // 0x1C090
    char _unk0x1C091[0x5017];
    unsigned int n210A8;                // 0x210A8
};
struct Object_142FE4520_1
{
    int n00;                            // 0x00
};

int sub_000000014141D630();   // 0x000000014141D630
void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0
void sub_0000000142FE5760(void*, void*);   // 0x0000000142FE5760

// 0x0000000142FE4520
void sub_0000000142FE4520(Object_142FE4520* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1C010;
    sub_0000000142FE5760(pLocal1, (void*)(unsigned long long)nArg2);
    int nLocal2 = sub_000000014141D630();
    void* pLocal3 = &pArg1->n1C090;
    ((Object_142FE4520_1*)sub_0000000142CA57C0(pLocal3, (void*)(unsigned long long)nArg2))->n00 = nLocal2;
    if (nArg2 < pArg1->n210A8)
    {
        pArg1->n210A8 = nArg2;
    }
}
