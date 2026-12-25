// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144862E70;
struct Object_144862E70
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
};

extern char g_0000000148FCF6D0[];   // 0x0000000148FCF6D0
void sub_00000001448690F0(void*);   // 0x00000001448690F0
void sub_0000000144869140(void*);   // 0x0000000144869140
void* sub_0000000144A12F90(void*, void*);   // 0x0000000144A12F90

// 0x0000000144862E70
void* sub_0000000144862E70(Object_144862E70* pArg1, void* pArg2)
{
    sub_0000000144A12F90(pArg1, pArg2);
    pArg1->p00 = g_0000000148FCF6D0;
    sub_0000000144869140(&pArg1->n28);
    sub_00000001448690F0(&pArg1->n48);
    return pArg1;
}
