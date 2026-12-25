// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD26C0;
struct Object_143DD26C0_1;
struct Object_143DD26C0_2;
struct Object_143DD26C0_3;
struct Object_143DD26C0_3
{
    void* _unk0x00[3];
};
struct Object_143DD26C0_2
{
    void* _unk0x00[3];
};
struct Object_143DD26C0_1
{
    void* _unk0x00[3];
};
struct Object_143DD26C0
{
    void* _unk0x00[3];
};

extern char g_000000014B7A1D00[];   // 0x000000014B7A1D00
int sub_0000000143DD0FC0(void*, void*);   // 0x0000000143DD0FC0
bool sub_0000000143DD47A0(void*, void*);   // 0x0000000143DD47A0
void* sub_0000000143DD4A50(void*);   // 0x0000000143DD4A50
void* sub_0000000143DD4B20(void*);   // 0x0000000143DD4B20
void* sub_0000000143DD60C0(void*, void*);   // 0x0000000143DD60C0
void* sub_0000000143DD6450(void*, void*);   // 0x0000000143DD6450
void* sub_0000000143DD66D0(void*, void*, void*);   // 0x0000000143DD66D0

// 0x0000000143DD26C0
int sub_0000000143DD26C0(void* pArg1)
{
    int nLocal1 = 2;
    Object_143DD26C0 tLocal2;
    sub_0000000143DD66D0(g_000000014B7A1D00, &tLocal2, &pArg1);
    Object_143DD26C0* pLocal3 = &tLocal2;
    Object_143DD26C0_1 tLocal4;
    if (sub_0000000143DD47A0(pLocal3, sub_0000000143DD6450(g_000000014B7A1D00, &tLocal4)))
    {
        nLocal1 = 0;
        Object_143DD26C0_2 tLocal5;
        sub_0000000143DD60C0(g_000000014B7A1D00, &tLocal5);
        Object_143DD26C0_3 tLocal6;
        for (; sub_0000000143DD47A0(&tLocal5, sub_0000000143DD6450(g_000000014B7A1D00, &tLocal6)); sub_0000000143DD4B20(&tLocal5))
        {
            void* pLocal7 = pArg1;
            void* pLocal8 = *(void**)sub_0000000143DD4A50(&tLocal5);
            sub_0000000143DD0FC0(pLocal8, pLocal7);
        }
    }
    return nLocal1;
}
