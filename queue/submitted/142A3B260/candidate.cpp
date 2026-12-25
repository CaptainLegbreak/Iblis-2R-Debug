// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3B260;
struct Object_142A3B260_1;
struct Object_142A3B260
{
    char _unk0x00[0x1C];
    unsigned int n1C;                   // 0x1C
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
};
struct Object_142A3B260_1
{
    unsigned char n00;                  // 0x00
};

struct Object_142A3B2F0
{
    void* sub_0000000142A3B2F0(unsigned int);   // 0x0000000142A3B2F0
    void* _unk0x00[1];
};

// 0x0000000142A3B260
void sub_0000000142A3B260(Object_142A3B260* pArg1)
{
    if (pArg1->n39 > 0)
    {
        unsigned char nLocal1 = pArg1->n38;
        ((Object_142A3B260_1*)((Object_142A3B2F0*)pArg1)->sub_0000000142A3B2F0(1))->n00 = nLocal1;
        pArg1->n39 = 0;
        pArg1->n38 = 0;
        pArg1->n1C = (unsigned int)((unsigned long long)pArg1->n1C + 1);
    }
}
