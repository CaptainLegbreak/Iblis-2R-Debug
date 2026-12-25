// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C59B0;
struct Object_1419C59B0_1;
struct Object_1419C7660_Arg2;
struct Object_1419C7660_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1419C59B0_1
{
    void* _unk0x00[2];
};
struct Object_1419C59B0
{
    void* _unk0x00[4];
};

extern void* g_0000000149A41248;   // 0x0000000149A41248
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
bool sub_00000001419C5810();   // 0x00000001419C5810
void sub_00000001419C7660(void*, Object_1419C7660_Arg2);   // 0x00000001419C7660
void* sub_00000001419C81B0(void*, void*, void*);   // 0x00000001419C81B0
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
void* sub_00000001419D0F70();   // 0x00000001419D0F70

// 0x00000001419C59B0
unsigned char sub_00000001419C59B0(int nArg1)
{
    if (!sub_00000001419C5810())
        return 0;
    void* pLocal1 = sub_00000001419D0F70();
    void* pLocal2 = g_0000000149A41248;
    Object_1419C59B0 tLocal3;
    sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
    Object_1419C59B0_1 tLocal4;
    sub_00000001419C7660(&tLocal3, *(Object_1419C7660_Arg2*)sub_00000001419C81B0(&tLocal4, &nArg1, &tLocal3));
    unsigned char nLocal5 = 1;
    sub_000000014041C7D0(&tLocal3);
    return nLocal5;
}
