// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B19800;
struct Object_142B19800_1;
struct Object_142B19800_2;
struct Object_142B19800_2
{
    void* _unk0x00[8];
};
struct Object_142B19800_1
{
    void* _unk0x00[8];
};
struct Object_142B19800
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_0000000142B19DD0(void*);   // 0x0000000142B19DD0
void* sub_0000000142B19DE0(void*);   // 0x0000000142B19DE0
void* sub_0000000142B1A100(void*);   // 0x0000000142B1A100
void sub_0000000142B1A920(void*, void*);   // 0x0000000142B1A920
void sub_0000000142B1AB30(void*, void*);   // 0x0000000142B1AB30

// 0x0000000142B19800
void sub_0000000142B19800(Object_142B19800* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142B19DE0(&pArg1->n00) == pArg1->p18)
    {
        Object_142B19800_1 tLocal1;
        tLocal1 = *(Object_142B19800_1*)sub_0000000142B1A100(pArg2);
        sub_0000000142B1AB30(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000142B19DD0(&pArg1->n00) == pArg1->p18)
    {
        Object_142B19800_2 tLocal2;
        tLocal2 = *(Object_142B19800_2*)sub_0000000142B1A100(pArg2);
        sub_0000000142B1A920(pArg1, &tLocal2);
    }
}
