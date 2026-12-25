// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14309DCC0;
struct Object_14309DCC0_1;
struct Object_14309DCC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14309DCC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void sub_000000014309D330(void*, void*, void*);   // 0x000000014309D330
void* sub_000000014309DE60(void*);   // 0x000000014309DE60
void* sub_000000014309F9C0(void*);   // 0x000000014309F9C0
void sub_00000001430A0320(void*, void*, void*);   // 0x00000001430A0320

// 0x000000014309DCC0
void* sub_000000014309DCC0(Object_14309DCC0* pArg1, void* pArg2, void* pArg3)
{
    Object_14309DCC0_1* pLocal1 = (Object_14309DCC0_1*)sub_000000014309F9C0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    void* pLocal3 = sub_000000014309DE60(pArg3);
    void* pLocal4 = sub_000000014074B3C0(pArg2);
    sub_000000014309D330(pLocal2, pLocal4, pLocal3);
    sub_00000001430A0320(pArg1, pLocal1, pArg1->p08);
    return &pLocal1->n10;
}
