// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_0000000149E8DDA0_Static;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000149E8DDA0_Static
{
    sub_0000000149E8DDA0_Static();   // 0x0000000140768F90
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[3];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001407845B0(void*, void*);   // 0x00000001407845B0
void* sub_00000001407848E0(void*, void*);   // 0x00000001407848E0
void sub_0000000140789B40(void*, void*, unsigned char);   // 0x0000000140789B40
bool sub_0000000140790B20(void*);   // 0x0000000140790B20
void sub_00000001408CD2A0(void*, unsigned char);   // 0x00000001408CD2A0

// 0x00000001407739C0
void sub_00000001407739C0()
{
    static sub_0000000149E8DDA0_Static s_t149E8DDA0;
    if (sub_0000000140790B20(&s_t149E8DDA0))
    {
        Buffer tLocal1;
        unsigned char nLocal2;
        sub_00000001403353E0(&tLocal1, (void const*)"bvtgameversion", (unsigned long long)sub_0000000140335370(&nLocal2));
        void* pLocal3;
        sub_00000001407848E0(&pLocal3, &tLocal1);
        void* pLocal4;
        sub_00000001407845B0(&pLocal4, &pLocal3);
        sub_0000000140789B40(&pLocal4, (void*)"data/playtest", 0);
        sub_0000000140789B40(&pLocal4, (void*)"data/playtest/bvttest_saves", 1);
        FreeBuffer(tLocal1);
    }
    sub_00000001408CD2A0(&s_t149E8DDA0, 1);
}
