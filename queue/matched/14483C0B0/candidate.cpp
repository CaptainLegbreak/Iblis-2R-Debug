// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483C0B0;
struct Object_14483C0B0_1;
struct Object_14483C0B0_2;
struct Object_14483C0B0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14483C0B0_1
{
    void* _unk0x00[3];
};
struct Object_14483C0B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    unsigned char nC0;                      // 0xC0
};

void sub_000000014480E010(void*);   // 0x000000014480E010
void sub_00000001448300A0(void*);   // 0x00000001448300A0
void sub_000000014483E520(void*, void*);   // 0x000000014483E520
void* sub_00000001448552A0(void*);   // 0x00000001448552A0
void* sub_000000014485E120(void*, void*);   // 0x000000014485E120
bool sub_000000014485EBE0(void*);   // 0x000000014485EBE0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144CEC8C0(int, void*);   // 0x0000000144CEC8C0
void sub_0000000144CECA40(int, void*);   // 0x0000000144CECA40

// 0x000000014483C0B0
void sub_000000014483C0B0(Object_14483C0B0* pArg1)
{
    sub_0000000144CEC8C0(sub_0000000144A13080(pArg1), nullptr);
    sub_0000000144CECA40(sub_0000000144A13080(pArg1), nullptr);
    sub_00000001448300A0(pArg1);
    sub_000000014480E010(&pArg1->nC0);
    while (!sub_000000014485EBE0(&pArg1->n28))
    {
        void* pLocal1 = &pArg1->n28;
        Object_14483C0B0_1 tLocal2;
        sub_000000014483E520(pArg1, &((Object_14483C0B0_2*)sub_00000001448552A0(sub_000000014485E120(pLocal1, &tLocal2)))->n28);
    }
}
