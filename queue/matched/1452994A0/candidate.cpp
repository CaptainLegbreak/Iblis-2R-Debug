// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452994A0;
struct Object_1452994A0_1;
struct Object_1452994A0_1
{
    char _unk0x00[0x28];
};
struct Object_1452994A0
{
    void* _unk0x00[18];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_00000001449FF1B0(void*, void*);   // 0x00000001449FF1B0
void* sub_0000000145298F90(void*, void*);   // 0x0000000145298F90
void* sub_000000014529C1C0(void*);   // 0x000000014529C1C0
void* sub_000000014529D010(void*, void*);   // 0x000000014529D010

// 0x00000001452994A0
void* sub_00000001452994A0(void* pArg1, void* pArg2)
{
    Object_1452994A0 tLocal1;
    Object_1452994A0* pLocal2 = &tLocal1;
    Object_1452994A0_1 tLocal3;
    void* pLocal4 = sub_0000000145298F90(&tLocal3, sub_000000014529D010(pLocal2, sub_000000014529C1C0(pArg2)));
    sub_00000001449FF1B0(pLocal4, pArg1);
    sub_0000000140356920(&tLocal3);
    return pArg1;
}
