// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A50C0;
struct Object_1406A50C0_1;
struct Object_1406A50C0_1
{
    void* _unk0x00[3];
};
struct Object_1406A50C0
{
    void* _unk0x00[3];
};

extern char g_0000000149E89D18[];   // 0x0000000149E89D18
bool sub_00000001406AEE10(void*, void*);   // 0x00000001406AEE10
int* sub_00000001406AEEB0(void*, int*);   // 0x00000001406AEEB0
void* sub_00000001406B2400(void*, void*);   // 0x00000001406B2400
void* sub_00000001406B27C0(void*, void*, void*);   // 0x00000001406B27C0

// 0x00000001406A50C0
int sub_00000001406A50C0(int nArg1)
{
    Object_1406A50C0 tLocal1;
    sub_00000001406B27C0(g_0000000149E89D18, &tLocal1, &nArg1);
    Object_1406A50C0_1 tLocal2;
    if (sub_00000001406AEE10(&tLocal1, sub_00000001406B2400(g_0000000149E89D18, &tLocal2)))
        return -1;
    return *sub_00000001406AEEB0(g_0000000149E89D18, &nArg1);
}
