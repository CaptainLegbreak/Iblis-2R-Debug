// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14139BDF0;
struct Object_14139BDF0_1;
struct Object_14139BDF0_2;
struct Object_14139BDF0_2
{
    void* _unk0x00[4];
};
struct Object_14139BDF0_1
{
    void* _unk0x00[2];
};
struct Object_14139BDF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_00000001411AB110(void*, void*, void*, int, unsigned char);   // 0x00000001411AB110
void sub_00000001411AF1E0(void*, void*);   // 0x00000001411AF1E0
void* sub_000000014129FB00(void*, void*, void*);   // 0x000000014129FB00
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0
void sub_00000001412C4660(void*);   // 0x00000001412C4660
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x000000014139BDF0
void sub_000000014139BDF0(Object_14139BDF0* pArg1, void* pArg2, int nArg3)
{
    if (pArg1->n00 == 0)
    {
        Object_14139BDF0_1 tLocal1;
        Object_14139BDF0_1* pLocal2 = &tLocal1;
        sub_00000001411AF1E0(sub_00000001412B20C0(pLocal2, &pArg1->n08), pArg2);
        return;
    }
    void* pLocal3 = sub_0000000141974FF0();
    Object_14139BDF0_2 tLocal4;
    void* pLocal5 = sub_000000014129FB00(&tLocal4, &pArg1->n08, pArg2);
    void* pLocal6;
    sub_00000001411AB110(pLocal3, &pLocal6, pLocal5, 0, 1);
    sub_0000000140356950(&pLocal6);
    sub_00000001412C4660(&tLocal4);
}
