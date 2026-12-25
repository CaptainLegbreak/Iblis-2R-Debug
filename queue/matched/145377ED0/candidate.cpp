// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145377ED0;
struct Object_145377ED0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_000000014940AE20[];   // 0x000000014940AE20
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001453C7260(void*);   // 0x00000001453C7260

// 0x0000000145377ED0
void* sub_0000000145377ED0(Object_145377ED0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014940AE20;
    void* pLocal1 = sub_0000000140335550((void*)56, &pArg1->n10);
    sub_00000001453C7260(pLocal1);
    return pArg1;
}
