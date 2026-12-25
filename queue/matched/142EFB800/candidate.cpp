// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFB800;
struct Object_142EFB800_1;
struct Object_142EFB800
{
    float f00;                          // 0x00
};
struct Object_142EFB800_1
{
    void* _unk0x00[2];
};

void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
float sub_00000001405352B0(void*);   // 0x00000001405352B0

// 0x0000000142EFB800
void* sub_0000000142EFB800(Object_142EFB800* pArg1, void* pArg2, void* pArg3)
{
    Object_142EFB800_1 tLocal1;
    pArg1->f00 = sub_00000001405352B0(sub_000000014052DBB0(&tLocal1, pArg2));
    return pArg1;
}
