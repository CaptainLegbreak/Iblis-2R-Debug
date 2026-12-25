// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FDBA60;
struct Object_144FDBA60_1;
struct Object_144FDBA60_2;
struct Object_144FDBA60_2
{
    unsigned char n00;                      // 0x00
};
struct Object_144FDBA60_1
{
    char _unk0x00[0x28];
};
struct Object_144FDBA60
{
    char _unk0x00[0x28];
};

void* sub_0000000144FC6D70(void*, unsigned char);   // 0x0000000144FC6D70
void* sub_0000000144FE0DC0(void*, void*, int);   // 0x0000000144FE0DC0
void* sub_0000000144FE18A0(void*, void*, int);   // 0x0000000144FE18A0
void* sub_0000000145002A80(void*, void*);   // 0x0000000145002A80
void sub_000000014500F540(void*);   // 0x000000014500F540
void* sub_0000000145011FA0(void*, void*);   // 0x0000000145011FA0
bool sub_00000001450141E0(void*);   // 0x00000001450141E0

// 0x0000000144FDBA60
void* sub_0000000144FDBA60(void* pArg1, void* pArg2)
{
    Object_144FDBA60 tLocal1;
    sub_0000000144FE0DC0(&tLocal1, pArg2, 0);
    if (sub_00000001450141E0(&tLocal1))
    {
        sub_0000000145002A80(pArg1, &tLocal1);
        sub_000000014500F540(&tLocal1);
        return pArg1;
    }
    Object_144FDBA60_1 tLocal2;
    sub_0000000145011FA0(&tLocal1, sub_0000000144FE18A0(&tLocal2, pArg2, 0));
    sub_000000014500F540(&tLocal2);
    if (sub_00000001450141E0(&tLocal1))
    {
        sub_0000000145002A80(pArg1, &tLocal1);
        sub_000000014500F540(&tLocal1);
        return pArg1;
    }
    Object_144FDBA60_2 tLocal3 = {};
    sub_0000000144FC6D70(pArg1, tLocal3.n00);
    sub_000000014500F540(&tLocal1);
    return pArg1;
}
