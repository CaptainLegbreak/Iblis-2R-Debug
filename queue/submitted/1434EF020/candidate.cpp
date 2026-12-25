// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EF020;
struct Object_1434EF020_1;
struct Object_1434EF020_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_1434EF020
{
    void* _unk0x00[2];
};

void* sub_00000001434FB670(void*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0

// 0x00000001434EF020
void sub_00000001434EF020(int nArg1)
{
    Object_1434EF020 tLocal1;
    sub_00000001434FB670(&tLocal1);
    ((Object_1434EF020_1*)sub_00000001434FBCE0(&tLocal1))->n1C = nArg1;
    sub_00000001434FBB50(&tLocal1);
}
