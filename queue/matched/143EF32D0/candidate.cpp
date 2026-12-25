// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF32D0;
struct Object_143EF32D0_1;
struct Object_143EF32D0_2;
struct Object_143EF32D0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_143EF32D0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_143EF32D0
{
    Object_143EF32D0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_00000001489B6C97[];   // 0x00000001489B6C97
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143EF25E0(void*, void*, void*);   // 0x0000000143EF25E0
void* sub_0000000143EF2660(void*, void*);   // 0x0000000143EF2660
void* sub_0000000143EF37E0(void*, void*);   // 0x0000000143EF37E0
void* sub_0000000143EF3960(void*, void*, void*, void*);   // 0x0000000143EF3960
void* sub_0000000143EF3CF0(void*, void*, void*);   // 0x0000000143EF3CF0
void* sub_0000000143EF44D0(void*, void*);   // 0x0000000143EF44D0

// 0x0000000143EF32D0
void* sub_0000000143EF32D0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000143EF2660(&nLocal2, sub_0000000143EF37E0(pArg1, &nLocal1));
    Object_143EF32D0 tLocal3;
    sub_0000000143EF3CF0(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_143EF32D0_1* pLocal4 = (Object_143EF32D0_1*)sub_0000000143EF44D0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)40, pLocal4);
        sub_0000000143EF25E0(pLocal5, g_00000001489B6C97, pArg2);
        sub_0000000143EF3960(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n24;
    }
    else
        return &tLocal3.p00->n24;
}
