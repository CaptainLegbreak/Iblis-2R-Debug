// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144806BE0;
struct Object_144806BE0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    int n54;                            // 0x54
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void* sub_000000014480BEE0(void*);   // 0x000000014480BEE0
void* sub_000000014480BF40(void*);   // 0x000000014480BF40
void sub_000000014480DB70(void*);   // 0x000000014480DB70
void sub_0000000144A46FB0(void*);   // 0x0000000144A46FB0

// 0x0000000144806BE0
void sub_0000000144806BE0(Object_144806BE0* pArg1)
{
    sub_000000014480DB70(sub_000000014480BF40(&pArg1->n48));
    sub_0000000144A46FB0(sub_000000014480BEE0(&pArg1->n40));
    sub_000000014033ABD0(&pArg1->n50, 0);
    pArg1->n54 = 0;
}
