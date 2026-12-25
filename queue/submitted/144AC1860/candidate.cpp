// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AC1860;
struct Object_144AC1860
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
};

extern char g_0000000149083DB8[];   // 0x0000000149083DB8
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void* sub_0000000144A34B70(void*, void*);   // 0x0000000144A34B70
void sub_0000000144B0BBF0(void*, void*);   // 0x0000000144B0BBF0

// 0x0000000144AC1860
void* sub_0000000144AC1860(Object_144AC1860* pArg1, void* pArg2)
{
    sub_0000000144B0BBF0(pArg1, &pArg1->n38);
    pArg1->p00 = g_0000000149083DB8;
    void* pLocal1 = &pArg1->n10;
    sub_0000000144A34B70(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n38;
    sub_0000000140A18E40(pLocal2, 16, 1);
    return pArg1;
}
