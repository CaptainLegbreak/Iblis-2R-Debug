// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C98A10;
struct Object_142C98A10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
};

extern char g_00000001479BD2C0[];   // 0x00000001479BD2C0
void sub_0000000142C8DCF0(void*);   // 0x0000000142C8DCF0
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C98A10
void* sub_0000000142C98A10(Object_142C98A10* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD2C0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    sub_0000000142C8DCF0(&pArg1->n30);
    return pArg1;
}
