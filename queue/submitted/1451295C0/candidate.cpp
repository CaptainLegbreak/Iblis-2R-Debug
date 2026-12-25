// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_14512CA40;
struct Object_1451295C0;
struct Object_1451295C0_1;
struct Object_1451295C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1451295C0_1
{
    int n00;                            // 0x00
};

extern char g_000000014938FE80[];   // 0x000000014938FE80
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_000000014512B2E0(void*);   // 0x000000014512B2E0
void* sub_000000014512CA40(Object_14512CA40*, void*, int);   // 0x000000014512CA40

// 0x00000001451295C0
void* sub_00000001451295C0(Object_1451295C0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_000000014938FE80;
    void* pLocal1 = sub_0000000140335550((void*)104, &pArg1->n10);
    int nLocal2 = ((Object_1451295C0_1*)sub_000000014512B2E0(pArg3))->n00;
    void* pLocal3 = sub_00000001403BE2C0(pArg2);
    sub_000000014512CA40((Object_14512CA40*)pLocal1, pLocal3, nLocal2);
    return pArg1;
}
