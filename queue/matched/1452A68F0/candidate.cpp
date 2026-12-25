// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452A68F0;
struct Object_1452A68F0_1;
struct Object_1452A68F0_2;
struct Object_1452A68F0_2
{
    char _unk0x00[0x38];
};
struct Object_1452A68F0_1
{
    char _unk0x00[0x38];
};
struct Object_1452A68F0
{
    void* _unk0x00[7];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_000000014376D780(void*);   // 0x000000014376D780
void* sub_00000001452A6170(void*, void*);   // 0x00000001452A6170
void sub_00000001452A6670(void*, void*, void*);   // 0x00000001452A6670

// 0x00000001452A68F0
void sub_00000001452A68F0(void* pArg1)
{
    Object_1452A68F0 tLocal1;
    sub_000000014376D780(&tLocal1);
    Object_1452A68F0_1 tLocal2;
    void* pLocal3 = sub_00000001452A6170(&tLocal2, pArg1);
    Object_1452A68F0_2 tLocal4;
    Buffer tLocal5;
    int nLocal6;
    void* pLocal7 = sub_00000001452A6170(&tLocal4, sub_00000001403353E0(&tLocal5, (void const*)"open", (unsigned long long)sub_0000000140335370(&nLocal6)));
    sub_00000001452A6670(pLocal7, pLocal3, &tLocal1);
    sub_000000014337E900(&tLocal4);
    FreeBuffer(tLocal5);
    sub_000000014337E900(&tLocal2);
    sub_000000014337E900(&tLocal1);
}
