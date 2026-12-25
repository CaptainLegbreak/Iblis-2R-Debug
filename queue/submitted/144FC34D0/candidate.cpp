// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14504E930;
struct Object_144FC34D0;
struct Object_144FC34D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149383248[];   // 0x0000000149383248
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1E60(void*);   // 0x0000000144FF1E60
void* sub_000000014504E930(Object_14504E930*, void*);   // 0x000000014504E930

// 0x0000000144FC34D0
void* sub_0000000144FC34D0(Object_144FC34D0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383248;
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1E60(pArg2);
    sub_000000014504E930((Object_14504E930*)pLocal1, pLocal2);
    return pArg1;
}
