// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A6550;
struct Object_1457A6550_1;
struct Object_1457A6550_2;
struct Object_1457A6550_3;
struct Object_1457A6550_4;
struct Object_1457A6550_4
{
    void* _unk0x00[2];
};
struct Object_1457A6550_3
{
    void* _unk0x00[2];
};
struct Object_1457A6550_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1457A6550_1
{
    void* _unk0x00[2];
};
struct Object_1457A6550
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void sub_0000000145157900(void*);   // 0x0000000145157900
void* sub_000000014577CF30(void*, void*, void*);   // 0x000000014577CF30
void* sub_000000014577D450(void*, void*);   // 0x000000014577D450
void sub_000000014577ECE0(void*);   // 0x000000014577ECE0
void* sub_000000014577F0C0(void*);   // 0x000000014577F0C0
void* sub_00000001457A0860(void*, void*, void*);   // 0x00000001457A0860
void* sub_00000001457A24D0(void*);   // 0x00000001457A24D0
void* sub_00000001457A2A20(void*);   // 0x00000001457A2A20
bool sub_00000001457A6900(void*, void*);   // 0x00000001457A6900
void* sub_00000001457A6E80(void*, void*);   // 0x00000001457A6E80
void sub_0000000145A05FD0(void*, void*);   // 0x0000000145A05FD0

// 0x00000001457A6550
void* sub_00000001457A6550(Object_1457A6550* pArg1, Object_1457A6550_2* pArg2)
{
    Object_1457A6550* pLocal1 = pArg1;
    Object_1457A6550_1 tLocal2;
    sub_00000001457A0860(pLocal1, sub_00000001457A6E80(&tLocal2, &pArg2->n10), nullptr);
    sub_0000000145157900(&tLocal2);
    void* pLocal3 = &pArg1->n10;
    Object_1457A6550_3 tLocal4;
    sub_000000014577CF30(pLocal3, sub_000000014577D450(&tLocal4, pArg2), nullptr);
    sub_000000014577ECE0(&tLocal4);
    Object_1457A6550_4 tLocal5;
    sub_00000001457A24D0(&tLocal5);
    void* pLocal6 = sub_00000001457A2A20(&tLocal5);
    void* pLocal7 = sub_000000014577F0C0(&pArg1->n00);
    sub_0000000145A05FD0(pLocal6, pLocal7);
    sub_00000001457A6900(pArg1, &tLocal5);
    sub_0000000145157900(&tLocal5);
    return pArg1;
}
