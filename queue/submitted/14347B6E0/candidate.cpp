// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143475990;
struct Object_14347B6E0;
struct Object_14347B6E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x70];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xDF];
    unsigned char n158;                 // 0x158
};

extern void const* g_00000001481EFFF8;   // 0x00000001481EFFF8
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_0000000143421F70(void*, void*);   // 0x0000000143421F70
void* sub_0000000143422300();   // 0x0000000143422300
void* sub_0000000143476960(Object_143475990*, void*);   // 0x0000000143476960

// 0x000000014347B6E0
void* sub_000000014347B6E0(Object_14347B6E0* pArg1, void* pArg2)
{
    sub_0000000143476960((Object_143475990*)pArg1, pArg2);
    pArg1->p00 = (void*)(&g_00000001481EFFF8);
    void* pLocal1 = &pArg1->n78;
    sub_0000000143421F70(pLocal1, sub_0000000143422300());
    sub_0000000140C5D660(&pArg1->n158);
    return pArg1;
}
