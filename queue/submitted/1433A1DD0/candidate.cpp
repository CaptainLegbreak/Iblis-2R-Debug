// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A1DD0;
struct Object_1433A1DD0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xBF];
    unsigned char nF8;                  // 0xF8
};

void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
void sub_000000014339C5E0(void*, void*);   // 0x000000014339C5E0
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433A1DD0
void sub_00000001433A1DD0(Object_1433A1DD0* pArg1)
{
    if (!sub_00000001433B33D0(&pArg1->n38))
    {
        sub_000000014339A0A0(pArg1);
    }
    sub_000000014339C5E0(&pArg1->nF8, pArg1);
}
