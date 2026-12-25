// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300C1B0;
struct Object_14300C1B0_1;
struct Object_14300C1B0_2;
struct Object_14300C1B0_3;
struct Object_14300C1B0_4;
struct Object_14300C1B0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14300C1B0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14300C1B0_2
{
    void* _unk0x00[3];
};
struct Object_14300C1B0_1
{
    void* _unk0x00[3];
};
struct Object_14300C1B0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

int sub_000000014300A0C0(void*);   // 0x000000014300A0C0
bool sub_0000000143019740(void*, void*);   // 0x0000000143019740
bool sub_000000014301A080(void*);   // 0x000000014301A080
void* sub_000000014301A110(void*);   // 0x000000014301A110
void sub_000000014301B0C0(void*, void*, int);   // 0x000000014301B0C0
void* sub_000000014301D520(void*, void*);   // 0x000000014301D520
void* sub_000000014301D690(void*, void*, void*);   // 0x000000014301D690

// 0x000000014300C1B0
void sub_000000014300C1B0(Object_14300C1B0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n60;
    int nLocal2 = sub_000000014300A0C0(pArg2);
    Object_14300C1B0_1 tLocal3;
    sub_000000014301D690(pLocal1, &tLocal3, &nLocal2);
    void* pLocal4 = &pArg1->n60;
    Object_14300C1B0_2 tLocal5;
    if (sub_0000000143019740(&tLocal3, sub_000000014301D520(pLocal4, &tLocal5)) && sub_000000014301A080(&((Object_14300C1B0_3*)sub_000000014301A110(&tLocal3))->n08))
    {
        void* pLocal6 = &((Object_14300C1B0_4*)sub_000000014301A110(&tLocal3))->n08;
        sub_000000014301B0C0(pLocal6, pArg2, nArg3);
    }
}
