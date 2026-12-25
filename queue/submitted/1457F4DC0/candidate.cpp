// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1403C4690
{
    char _unk0x00[0x98];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_00000001457F4C50(void*, void*, void*);   // 0x00000001457F4C50

// 0x00000001457F4DC0
void* sub_00000001457F4DC0(void* pArg1)
{
    Object_1403C4690 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"application/octet-stream", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001457F4C50(&tLocal1, pArg1, &tLocal2);
    FreeBuffer(tLocal2);
    Buffer tLocal4;
    void* pLocal5 = sub_000000014033EFC0(sub_00000001403C4690(&tLocal1, &tLocal4));
    FreeBuffer(tLocal4);
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return pLocal5;
}
