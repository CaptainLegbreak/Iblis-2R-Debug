// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140531E20;
struct Object_140531E20_1;
struct Object_140531E20_2;
struct Object_140531E20_3;
struct Object_140531E20
{
    Object_140531E20_3* p00;            // 0x00
    Object_140531E20_1* p08;            // 0x08
};
struct Object_140531E20_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140531E20_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140531E20_3
{
    int n00;                            // 0x00
};

extern char g_0000000149965358[];   // 0x0000000149965358
void sub_000000014052A2D0(void*, void*, void*, void*);   // 0x000000014052A2D0
void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0

// 0x0000000140531E20
void sub_0000000140531E20(Object_140531E20* pArg1, ...)
{
    void* pLocal1 = &pArg1->p08->n26E8;
    void* pLocal2 = &((Object_140531E20_2*)sub_0000000140531BC0(pLocal1, (void*)(long long)pArg1->p00->n00))->n04;
    void* pLocal3 = pArg1->p00;
    sub_000000014052A2D0(g_0000000149965358, (void*)"The skill %i is set to an invalid targetGroupIndex value %i. Defaulting to no target group type.", pLocal3, pLocal2);
}
