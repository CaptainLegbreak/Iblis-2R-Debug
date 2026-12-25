// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14339C520;
struct Object_1433A1CB0;
struct Object_1433A1CB0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x137];
    unsigned char n170;                 // 0x170
};

void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
void sub_000000014339C520(Object_14339C520*, void*);   // 0x000000014339C520
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433A1CB0
void sub_00000001433A1CB0(Object_1433A1CB0* pArg1)
{
    if (!sub_00000001433B33D0(&pArg1->n38))
    {
        sub_000000014339A0A0(pArg1);
    }
    sub_000000014339C520((Object_14339C520*)(&pArg1->n170), pArg1);
}
