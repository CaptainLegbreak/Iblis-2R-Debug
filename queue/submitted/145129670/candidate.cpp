// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_145127E40;
struct Object_145127E40_1;
struct Object_145129670;
struct Object_145129670
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_000000014938FEA8[];   // 0x000000014938FEA8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000144FF1F40(void*);   // 0x0000000144FF1F40
void* sub_0000000145127E40(Object_145127E40*, Object_145127E40_1*);   // 0x0000000145127E40

// 0x0000000145129670
void* sub_0000000145129670(Object_145129670* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_000000014938FEA8;
    void* pLocal1 = sub_0000000140335550((void*)248, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1F40(pArg2);
    sub_0000000145127E40((Object_145127E40*)pLocal1, (Object_145127E40_1*)pLocal2);
    return pArg1;
}
