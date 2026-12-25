// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1419E47F0;
struct Object_1419E47F0_1;
struct Object_1419E47F0_2;
struct Object_1419E54C0;
struct Object_1419E47F0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1419E47F0_1
{
    void* _unk0x00[3];
};
struct Object_1419E47F0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001419E5E00();   // 0x00000001419E5E00
bool sub_00000001419E8290(void*, void*);   // 0x00000001419E8290
void* sub_00000001419E8520(void*);   // 0x00000001419E8520
void* sub_00000001419E98E0(void*, void*);   // 0x00000001419E98E0
void* sub_00000001419E99F0(void*, void*, void*);   // 0x00000001419E99F0

// 0x00000001419E47F0
void* sub_00000001419E47F0(void* pArg1)
{
    sub_00000001419E5E00();
    Object_1419E54C0* pLocal1 = g_000000014AF75448;
    Buffer tLocal2;
    int nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_1419E47F0 tLocal4;
    sub_00000001419E99F0(pLocal1, &tLocal4, &tLocal2);
    FreeBuffer(tLocal2);
    Object_1419E54C0* pLocal5 = g_000000014AF75448;
    Object_1419E47F0_1 tLocal6;
    if (sub_00000001419E8290(&tLocal4, sub_00000001419E98E0(pLocal5, &tLocal6)))
        return nullptr;
    else
        return &((Object_1419E47F0_2*)sub_00000001419E8520(&tLocal4))->n28;
}
