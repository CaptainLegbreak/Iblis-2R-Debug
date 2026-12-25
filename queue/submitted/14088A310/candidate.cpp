// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088A3C0;
struct Object_14088A310;
struct Object_14088A310
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};

void* sub_00000001408895E0(void*);   // 0x00000001408895E0
void* sub_000000014088A3C0(Object_14088A3C0*, void*, long long);   // 0x000000014088A3C0

// 0x000000014088A310
void* sub_000000014088A310(void* pArg1, Object_14088A310* pArg2)
{
    void* pLocal1 = pArg2->p18;
    void* pLocal2 = sub_00000001408895E0(&pArg2->n00);
    return sub_000000014088A3C0((Object_14088A3C0*)pArg1, pLocal2, (long long)pLocal1);
}
