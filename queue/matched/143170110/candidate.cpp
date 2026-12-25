// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143170110;
struct Object_143170110_1;
struct Object_143170110_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15;
    short _unk0x16;
};
struct Object_143170110
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_0000000141066900(void*);   // 0x0000000141066900
bool sub_00000001431685B0(void*, void*);   // 0x00000001431685B0
void sub_0000000143168AB0(void*);   // 0x0000000143168AB0
void* sub_0000000143177300(void*, void*);   // 0x0000000143177300
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014317E2A0(void*);   // 0x000000014317E2A0

// 0x0000000143170110
void sub_0000000143170110(Object_143170110* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n108;
    Object_143170110_1 tLocal2;
    tLocal2.n00 = nArg3;
    tLocal2.p08 = nullptr;
    tLocal2.n10 = sub_000000014066A710(g_0000000145C6B138);
    tLocal2.n14 = 0;
    sub_0000000143177300(pLocal1, &tLocal2);
    if (!sub_00000001431685B0(pArg1, sub_000000014317E2A0(&pArg1->n108)))
        sub_0000000143168AB0(pArg1);
    sub_0000000141066900(pArg2);
}
