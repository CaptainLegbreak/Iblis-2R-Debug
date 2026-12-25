// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AE8200;
struct Object_144AE8200
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void sub_0000000144AE85E0(void*, void*);   // 0x0000000144AE85E0
void* sub_0000000144B1EBA0(void*);   // 0x0000000144B1EBA0

// 0x0000000144AE8200
void* sub_0000000144AE8200(Object_144AE8200* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000144AE85E0(pLocal1, pArg3);
    sub_0000000144B1EBA0(&pArg1->n58);
    return pArg1;
}
