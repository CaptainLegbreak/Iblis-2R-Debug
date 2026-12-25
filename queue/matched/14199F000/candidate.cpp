// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199F000;
struct Object_14199F000_1;
struct Object_14199F000_2;
struct Object_14199F000_2
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
};
struct Object_14199F000_1
{
    void* _unk0x00[4];
};
struct Object_14199F000
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
};

void* sub_0000000141980520(void*);   // 0x0000000141980520
void* sub_0000000141980540(void*);   // 0x0000000141980540
bool sub_0000000141982520(void*, void*);   // 0x0000000141982520
void* sub_00000001419829D0(void*);   // 0x00000001419829D0
void* sub_00000001419829F0(void*);   // 0x00000001419829F0
void* sub_0000000141984AA0(void*, void*);   // 0x0000000141984AA0
void* sub_0000000141984DA0(void*, void*);   // 0x0000000141984DA0
bool sub_00000001419A0CF0(void*, void*);   // 0x00000001419A0CF0
void* sub_00000001419A27C0(void*, void*);   // 0x00000001419A27C0
int sub_00000001419A5D90(void*);   // 0x00000001419A5D90
void* sub_0000000141A069D0();   // 0x0000000141A069D0

// 0x000000014199F000
int sub_000000014199F000()
{
    int nLocal1 = 3;
    void* pLocal2 = sub_0000000141A069D0();
    Object_14199F000 tLocal3;
    sub_0000000141984AA0(pLocal2, &tLocal3);
    Object_14199F000_1 tLocal4;
    sub_0000000141984DA0(pLocal2, &tLocal4);
    for (; sub_0000000141982520(&tLocal3, &tLocal4); sub_00000001419829F0(&tLocal3))
    {
        void* pLocal5 = sub_00000001419829D0(&tLocal3);
        tLocal3.p18 = sub_0000000141980540(pLocal5);
        Object_14199F000_2* pLocal6 = (Object_14199F000_2*)sub_0000000141980520(pLocal5);
        if (sub_00000001419A0CF0(&pLocal6->n140, nullptr))
        {
            int nLocal7 = sub_00000001419A5D90(&pLocal6->n140);
            nLocal1 = *(int*)sub_00000001419A27C0(&nLocal1, &nLocal7);
        }
    }
    return nLocal1;
}
