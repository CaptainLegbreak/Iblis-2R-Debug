// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B0DEC0;
struct Object_144B0DEC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
};

extern char g_00000001490B13D8[];   // 0x00000001490B13D8
void* sub_0000000144B0D8F0(void*);   // 0x0000000144B0D8F0
void sub_0000000144B10BC0(void*);   // 0x0000000144B10BC0

// 0x0000000144B0DEC0
void* sub_0000000144B0DEC0(Object_144B0DEC0* pArg1)
{
    sub_0000000144B0D8F0(pArg1);
    pArg1->p00 = g_00000001490B13D8;
    sub_0000000144B10BC0(&pArg1->n28);
    return pArg1;
}
