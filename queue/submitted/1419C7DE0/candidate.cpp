// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C7DE0;
struct Object_1419C7DE0_1;
struct Object_1419C7DE0_1
{
    void* _unk0x00[2];
};
struct Object_1419C7DE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void* sub_00000001419C7F90(void*, void*);   // 0x00000001419C7F90
void* sub_00000001419C8180(void*, void*);   // 0x00000001419C8180
void sub_00000001419C8500(void*);   // 0x00000001419C8500
bool sub_00000001419C86B0(void*, void*);   // 0x00000001419C86B0
void sub_00000001419C8B40(void*);   // 0x00000001419C8B40

// 0x00000001419C7DE0
void sub_00000001419C7DE0(Object_1419C7DE0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    for (;;)
    {
        sub_000000014041E940(pArg1, &pArg1->n00);
        Object_1419C7DE0_1 tLocal1;
        void* pLocal2;
        sub_00000001419C7F90(&tLocal1, sub_00000001419C8180(&pLocal2, pArg1));
        void* pLocal3 = pArg1->p10;
        if (!sub_00000001419C86B0(&nArg2, pLocal3))
        {
            sub_00000001419C8500(&tLocal1);
            break;
        }
        sub_00000001419C8500(&tLocal1);
        sub_00000001419C8B40(&nArg3);
    }
}
