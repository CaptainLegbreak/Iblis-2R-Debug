// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437EB730;
struct Object_1437EB870;
struct Object_1437EB870
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned short n38;                 // 0x38
    unsigned short n3A;                 // 0x3A
    unsigned short n3C;                 // 0x3C
    unsigned short n3E;                 // 0x3E
    unsigned short n40;                 // 0x40
    unsigned short n42;                 // 0x42
    int n44;                            // 0x44
    char _unk0x48[0x30];
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    unsigned char n100;                 // 0x100
};

extern char g_00000001482773CF[];   // 0x00000001482773CF
void sub_00000001437E84A0(void*, void*, void*);   // 0x00000001437E84A0
void sub_00000001437EB730(void*, void*, Object_1437EB730*);   // 0x00000001437EB730

// 0x00000001437EB870
void sub_00000001437EB870(void* pArg1, void* pArg2, Object_1437EB870* pArg3, unsigned char nArg4)
{
    sub_00000001437E84A0(pArg1, pArg2, (void*)"x64 Registers");
    ((void (*)(void*, void*, void*, void*, void*, void*))pArg1)(pArg2, (void*)"RAX=%016llX  RCX=%016llX  RDX=%016llX  RBX=%016llX", pArg3->p78, pArg3->p80, pArg3->p88, pArg3->p90);
    ((void (*)(void*, void*, void*, void*, void*, void*))pArg1)(pArg2, (void*)"RSP=%016llX  RBP=%016llX  RSI=%016llX  RDI=%016llX", pArg3->p98, pArg3->pA0, pArg3->pA8, pArg3->pB0);
    ((void (*)(void*, void*, void*, void*, void*, void*))pArg1)(pArg2, (void*)"R8 =%016llX  R9 =%016llX  R10=%016llX  R11=%016llX", pArg3->pB8, pArg3->pC0, pArg3->pC8, pArg3->pD0);
    ((void (*)(void*, void*, void*, void*, void*, void*))pArg1)(pArg2, (void*)"R12=%016llX  R13=%016llX  R14=%016llX  R15=%016llX", pArg3->pD8, pArg3->pE0, pArg3->pE8, pArg3->pF0);
    ((void (*)(void*, void*, void*, int, int))pArg1)(pArg2, (void*)"RIP=%016llX  CSR=%08X          FLG=%08X", pArg3->pF8, pArg3->n34, pArg3->n44);
    ((void(*)(void*, const char*, ...))pArg1)(pArg2, "CS =%04X      DS =%04X      ES =%04X      SS =%04X      FS =%04X      GS =%04X", pArg3->n38, pArg3->n3A, pArg3->n3C, pArg3->n42, pArg3->n3E, pArg3->n40);
    ((void (*)(void*, void*))pArg1)(pArg2, g_00000001482773CF);
    if (nArg4 && pArg3->n30 & 0x100008)
    {
        sub_00000001437EB730(pArg1, pArg2, (Object_1437EB730*)(&pArg3->n100));
    }
}
