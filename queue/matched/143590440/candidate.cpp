// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143590440;
struct Object_143590440_1;
struct Object_143590440_1
{
    void* _unk0x00[3];
};
struct Object_143590440
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000143549A30(void*, void*, void*);   // 0x0000000143549A30
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014355C7D0(void*);   // 0x000000014355C7D0
void* sub_000000014355CA20(void*);   // 0x000000014355CA20
void* sub_000000014355F350(void*, void*);   // 0x000000014355F350
void sub_00000001435901D0(void*, unsigned char);   // 0x00000001435901D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143590440
void sub_0000000143590440(void* pArg1, Object_143590440* pArg2, void* pArg3)
{
    bool bLocal1 = sub_0000000143549A30(&pArg2->n08, pArg3, nullptr);
    Object_143590440_1 tLocal2;
    sub_00000001435901D0(sub_000000014355CA20(sub_000000014355F350(pArg1, &tLocal2)), bLocal1);
    sub_000000014355C7D0(&tLocal2);
}
