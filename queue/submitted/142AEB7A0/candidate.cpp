// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AEB7A0;
struct Object_142AEB7A0_1;
struct Object_142AEB7A0_2;
struct Object_142AEB7A0_2
{
    char _unk0x00[0xA0];
};
struct Object_142AEB7A0_1
{
    char _unk0x00[0x10];
};
struct Object_142AEB7A0
{
    char _unk0x00;
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_000000014033A5D0(void*);   // 0x000000014033A5D0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141126DB0(void*);   // 0x0000000141126DB0
void* sub_000000014140D260(void*);   // 0x000000014140D260
void* sub_0000000142AB7760(void*);   // 0x0000000142AB7760
float sub_0000000142AEB890(void*, void*);   // 0x0000000142AEB890
void* sub_0000000142AFF650(void*, void*, void*, void*);   // 0x0000000142AFF650

// 0x0000000142AEB7A0
void sub_0000000142AEB7A0(void* pArg1)
{
    Object_142AEB7A0 tLocal1 = {};
    Object_142AEB7A0_1 tLocal2;
    sub_000000014140D260(&tLocal2);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    void* pLocal5 = sub_0000000142AB7760(&tLocal2);
    void* pLocal6 = sub_0000000141126DB0(&tLocal2);
    Object_142AEB7A0_2 tLocal7;
    sub_0000000142AFF650(&tLocal7, pLocal6, pLocal5, pLocal4);
    sub_0000000142AEB890(sub_000000014033DC20(&tLocal7), pArg1);
    sub_000000014033A5D0(&tLocal7);
}
