// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14306F0C0;
struct Object_14306F0C0_1;
struct Object_14306F0C0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
};
struct Object_14306F0C0_1
{
    long long _unk0x00[2];
};

unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0

// 0x000000014306F0C0
void* sub_000000014306F0C0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14306F0C0 tLocal1;
    sub_000000014052CEF0(pArg3, (void*)"x", (float*)(&tLocal1), 0);
    sub_000000014052CEF0(pArg3, (void*)"y", (float*)(&tLocal1.n04), 0);
    sub_000000014052CEF0(pArg3, (void*)"z", (float*)(&tLocal1.n08), 0);
    sub_000000014052CEF0(pArg3, (void*)"w", (float*)(&tLocal1.n0C), 0);
    *(Object_14306F0C0_1*)pArg2 = *(Object_14306F0C0_1*)(&tLocal1);
    return pArg2;
}
