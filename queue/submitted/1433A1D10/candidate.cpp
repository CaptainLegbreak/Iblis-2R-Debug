// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A1D10;
struct Object_1433A1D10
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x117];
    unsigned char n150;                 // 0x150
};

void sub_000000014339AC70(void*);   // 0x000000014339AC70
void sub_000000014339C6A0(void*, void*);   // 0x000000014339C6A0
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433A1D10
void sub_00000001433A1D10(Object_1433A1D10* pArg1)
{
    if (!sub_00000001433B33D0(&pArg1->n38))
    {
        sub_000000014339AC70(pArg1);
    }
    sub_000000014339C6A0(&pArg1->n150, pArg1);
}
