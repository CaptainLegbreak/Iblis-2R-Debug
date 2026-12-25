// The code of 0x00000001439715C0 with other addresses and constants; the names are placeholders.
struct Object_1439AB5E0;
struct Object_1439AB5E0_1;
struct Object_1439AB5E0_2;
struct Object_1439AB5E0
{
    void* _unk0x00[3];
};
struct Object_1439AB5E0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x15F];
    void* p1C8;                             // 0x1C8
};
struct Object_1439AB5E0_2
{
    char _unk0x00[0x8];
    Object_1439AB5E0_1* p08;            // 0x08
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014383DA70(void*);   // 0x000000014383DA70

// 0x00000001439AB5E0
void* sub_00000001439AB5E0(Object_1439AB5E0_2* pArg1)
{
    Object_1439AB5E0 tLocal2;
    sub_000000014383D810(&tLocal2, pArg1->p08->p1C8, 1);
    void* pLocal1 = &pArg1->p08->n68;
    sub_000000014383DA70(&tLocal2);
    return pLocal1;
}
