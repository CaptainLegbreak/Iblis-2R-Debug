// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14067A420;
struct Object_14068C560;
struct Object_14068C560
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void sub_00000001406729E0(void*, void*);   // 0x00000001406729E0
void* sub_000000014067A420(Object_14067A420*, long long);   // 0x000000014067A420

// 0x000000014068C560
void sub_000000014068C560(Object_14068C560* pArg1, long long nArg2, long long nArg3)
{
    void* pLocal1 = &pArg1->n48;
    void* pLocal2 = sub_000000014067A420((Object_14067A420*)pLocal1, nArg3);
    void* pLocal3 = &pArg1->n48;
    void* pLocal4 = sub_000000014067A420((Object_14067A420*)pLocal3, nArg2);
    sub_00000001406729E0(pLocal4, pLocal2);
}
