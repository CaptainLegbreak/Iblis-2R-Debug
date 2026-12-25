// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14356CA40;
struct Object_14356CA40
{
    char _unk0x00[0x9F8];
    void* p9F8;                             // 0x9F8
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_000000014356CD90(void*, void*, int);   // 0x000000014356CD90
void sub_000000014356CE10(void*);   // 0x000000014356CE10

// 0x000000014356CA40
unsigned char sub_000000014356CA40(Object_14356CA40* pArg1, void* pArg2)
{
    if (0)
        sub_000000014356CE10(pArg2);
    pArg1->p9F8 = sub_000000014356CD90(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_memory.cpp", 33);
    return 0;
}
