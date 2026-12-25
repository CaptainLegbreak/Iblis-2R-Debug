// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CF9770;
struct Object_140CF9770
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145D54B50[];   // 0x0000000145D54B50
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140CFDD40(void*);   // 0x0000000140CFDD40
void sub_0000000140D0B2F0(void*, void*);   // 0x0000000140D0B2F0

// 0x0000000140CF9770
void* sub_0000000140CF9770(Object_140CF9770* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145D54B50;
    void* pLocal1 = sub_0000000140335550((void*)8, &pArg1->n10);
    void* pLocal2 = sub_0000000140CFDD40(pArg2);
    sub_0000000140D0B2F0(pLocal1, pLocal2);
    return pArg1;
}
