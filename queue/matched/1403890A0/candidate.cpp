// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403890A0;
struct Object_1403890A0_1;
struct Object_1403890A0_1
{
    char _unk0x00;
};
struct Object_1403890A0
{
    void* p00;                              // 0x00
};

extern void* g_0000000149D2C1A0;   // 0x0000000149D2C1A0
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void* sub_0000000140355A50(int*, void*);   // 0x0000000140355A50
void sub_0000000140356B70(void*);   // 0x0000000140356B70
bool sub_000000014036B0B0();   // 0x000000014036B0B0
void sub_0000000140371C70(void*, void*);   // 0x0000000140371C70
// iblis: differs its result is read at the size this caller uses
void* sub_0000000140376FA0(void*, void*);   // 0x0000000140376FA0
bool sub_000000014037A5F0(void*, void*);   // 0x000000014037A5F0
void* sub_000000014037EDD0(void*, void*);   // 0x000000014037EDD0
void* sub_000000014037EEF0(void*, void*);   // 0x000000014037EEF0
void* sub_0000000140382750(void*, void*);   // 0x0000000140382750
void* sub_0000000140387E10(void*, void*);   // 0x0000000140387E10
void* sub_00000001403E75A0(void*, void*);   // 0x00000001403E75A0
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001403890A0
void* sub_00000001403890A0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143701630();
    DebugTrace((char const*)"[D2CLIENT]  Start closing at %u.\n", nLocal1);
    int nLocal2;
    sub_0000000140355A50(&nLocal2, nullptr);
    Object_1403890A0 tLocal3 = {};
    if (sub_000000014037A5F0(g_0000000149D2C1A0, tLocal3.p00) && !sub_000000014036B0B0())
    {
        int nLocal4;
        sub_0000000140387E10(&nLocal2, sub_0000000140376FA0(&nLocal4, (void*)sub_0000000140371C70));
        sub_0000000140356B70(&nLocal4);
    }
    Object_1403890A0_1 tLocal5 = {};
    void* pLocal6 = sub_000000014037EEF0(&nLocal2, &tLocal5);
    int nLocal7;
    void* pLocal8 = sub_0000000140382750(&nLocal7, &nLocal1);
    void* pLocal9 = sub_000000014037EDD0(pLocal6, pLocal8);
    int nLocal10;
    void* pLocal11 = &nLocal10;
    void* pLocal12 = sub_00000001403E76A0(pArg3, pLocal11);
    sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal9, pLocal12));
    sub_0000000140356B70(&nLocal2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
