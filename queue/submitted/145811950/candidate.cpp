// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145811950;
struct Object_145811950
{
    void* _unk0x00[3];
};

void sub_000000014515D550(void*, int);   // 0x000000014515D550
void sub_00000001457DFBA0(void*);   // 0x00000001457DFBA0
void* sub_00000001457DFE10(void*);   // 0x00000001457DFE10
void* sub_0000000145811C50(void*);   // 0x0000000145811C50
void* sub_0000000145811D50(void*, void*);   // 0x0000000145811D50

// 0x0000000145811950
void* sub_0000000145811950(void* pArg1, int nArg2)
{
    Object_145811950 tLocal1;
    sub_0000000145811C50(&tLocal1);
    void* pLocal2 = sub_00000001457DFE10(&tLocal1);
    sub_000000014515D550(pLocal2, nArg2);
    sub_0000000145811D50(pArg1, &tLocal1);
    sub_00000001457DFBA0(&tLocal1);
    return pArg1;
}
