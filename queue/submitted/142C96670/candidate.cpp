// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C96670;
struct Object_142C96670
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3A7];
    void* p3B8;                         // 0x3B8
};

extern char g_00000001479BD5C0[];   // 0x00000001479BD5C0
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C96670
void* sub_0000000142C96670(Object_142C96670* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD5C0;
    sub_0000000142C98010(&pArg1->n10);
    pArg1->p3B8 = 0;
    return pArg1;
}
