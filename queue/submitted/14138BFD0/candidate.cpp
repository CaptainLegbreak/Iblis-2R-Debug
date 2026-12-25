// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C45C0;
struct Object_14138BFD0;
struct Object_14138BFD0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1412C45C0
{
    char _unk0x00[0x160];
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_00000001411AAE80(void*, void*, void*, int, unsigned char);   // 0x00000001411AAE80
void* sub_000000014129EEA0(void*, void*, void*);   // 0x000000014129EEA0
float sub_00000001412C45C0(Object_1412C45C0*);   // 0x00000001412C45C0
void sub_0000000141393920(void*, void*);   // 0x0000000141393920
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x000000014138BFD0
void sub_000000014138BFD0(Object_14138BFD0* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 3)
    {
        if (pArg1->n00 == 0)
        {
            void* pLocal1 = &pArg1->n08;
            sub_0000000141393920(pLocal1, pArg2);
            return;
        }
        void* pLocal2 = sub_0000000141974FF0();
        Object_1412C45C0 tLocal3;
        void* pLocal4 = sub_000000014129EEA0(&tLocal3, &pArg1->n08, pArg2);
        void* pLocal5;
        sub_00000001411AAE80(pLocal2, &pLocal5, pLocal4, 1, 1);
        sub_0000000140356950(&pLocal5);
        sub_00000001412C45C0(&tLocal3);
    }
}
