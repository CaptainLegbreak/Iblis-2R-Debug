// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144055750;
struct Object_144055750_1;
struct Object_144055750_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_144055750
{
    void* _unk0x00[3];
};

void* sub_000000014405A0E0(void*);   // 0x000000014405A0E0
void* sub_000000014405BA80(void*, void*);   // 0x000000014405BA80
void sub_000000014405D010(void*);   // 0x000000014405D010
void* sub_000000014405D4F0(void*);   // 0x000000014405D4F0
void sub_0000000144061D40(void*, void*);   // 0x0000000144061D40

// 0x0000000144055750
void* sub_0000000144055750(void* pArg1, void* pArg2)
{
    Object_144055750 tLocal1;
    sub_000000014405A0E0(&tLocal1);
    void* pLocal2 = sub_000000014405D4F0(&tLocal1);
    sub_0000000144061D40(pLocal2, pArg2);
    ((Object_144055750_1*)sub_000000014405D4F0(&tLocal1))->p10 = nullptr;
    sub_000000014405BA80(pArg1, &tLocal1);
    sub_000000014405D010(&tLocal1);
    return pArg1;
}
