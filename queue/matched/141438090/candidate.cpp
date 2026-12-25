// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141438090;
struct Object_141438090_1;
struct Object_141438090
{
    unsigned char n00;                  // 0x00
};
struct Object_141438090_1
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
};

void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
float sub_00000001405352B0(void*);   // 0x00000001405352B0
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0

// 0x0000000141438090
bool sub_0000000141438090(Object_141438090_1* pArg1)
{
    void* pLocal3;
    int nLocal1;
    void* pLocal2;
    return sub_00000001405352B0(sub_000000014052DBB0(&nLocal1, sub_00000001404ED0E0(&pLocal2, sub_00000001419EA9C0(&pLocal3), &((Object_141438090*)(&pArg1->n198))->n00))) >= 0.25f;
}
