// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A6670;
struct Object_1457A6670_1;
struct Object_1457A6670_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1457A6670
{
    void* _unk0x00[2];
};

void sub_0000000145157900(void*);   // 0x0000000145157900
void* sub_000000014577F0C0(void*);   // 0x000000014577F0C0
void* sub_00000001457A24D0(void*);   // 0x00000001457A24D0
void* sub_00000001457A2A20(void*);   // 0x00000001457A2A20
bool sub_00000001457A6900(void*, void*);   // 0x00000001457A6900
void* sub_00000001457A7020(void*);   // 0x00000001457A7020
void sub_0000000145A05FD0(void*, void*);   // 0x0000000145A05FD0
void sub_0000000145A06020(void*, void*);   // 0x0000000145A06020

// 0x00000001457A6670
bool sub_00000001457A6670(Object_1457A6670_1* pArg1, void* pArg2)
{
    Object_1457A6670 tLocal1;
    sub_00000001457A24D0(&tLocal1);
    if (sub_00000001457A7020(&pArg1->n00) == pArg2)
    {
        bool bLocal2 = true;
        sub_0000000145157900(&tLocal1);
        return bLocal2;
    }
    void* pLocal3 = sub_00000001457A2A20(&tLocal1);
    void* pLocal4 = sub_000000014577F0C0(&pArg1->n00);
    sub_0000000145A05FD0(pLocal3, pLocal4);
    void* pLocal5 = sub_00000001457A2A20(&tLocal1);
    sub_0000000145A06020(pLocal5, pArg2);
    bool bLocal6 = sub_00000001457A6900(pArg1, &tLocal1);
    sub_0000000145157900(&tLocal1);
    return bLocal6;
}
