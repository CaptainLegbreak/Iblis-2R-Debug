// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144862ED0;
struct Object_144862ED0
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
};

extern char g_0000000148FCF6D0[];   // 0x0000000148FCF6D0
void sub_0000000144869BB0(void*);   // 0x0000000144869BB0
void sub_0000000144869BD0(void*);   // 0x0000000144869BD0
void sub_0000000144A12FF0(void*);   // 0x0000000144A12FF0

// 0x0000000144862ED0
void sub_0000000144862ED0(Object_144862ED0* pArg1)
{
    pArg1->p00 = g_0000000148FCF6D0;
    sub_0000000144869BB0(&pArg1->n48);
    sub_0000000144869BD0(&pArg1->n28);
    sub_0000000144A12FF0(pArg1);
}
