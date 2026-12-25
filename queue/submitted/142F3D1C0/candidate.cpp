// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142F3D1C0;
struct Object_142F3D1C0_1;
struct Object_142F3D1C0_2;
struct Object_142F3D1C0_2
{
    void* _unk0x00[2];
};
struct Object_142F3D1C0_1
{
    void* _unk0x00[2];
};
struct Object_142F3D1C0
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_0000000142F38130(void*, void*);   // 0x0000000142F38130
void* sub_0000000142F3A240(void*, void*, int);   // 0x0000000142F3A240
void* sub_0000000142F3A7D0(void*);   // 0x0000000142F3A7D0
void* sub_0000000142F3A8B0(void*);   // 0x0000000142F3A8B0
bool sub_0000000142F44DC0(void*);   // 0x0000000142F44DC0

// 0x0000000142F3D1C0
void sub_0000000142F3D1C0(Object_142F3D1C0* pArg1, unsigned char nArg2)
{
    if (sub_0000000142F44DC0(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_0000000142F3A7D0(&pArg1->n00);
        Object_142F3D1C0_1 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_142F3D1C0_2 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            if ((0 || (pLocal5 = *(void**)sub_0000000142F3A8B0(&pArg1->n00), sub_000000014068A150(pLocal5, nLocal4))) && 0 != 1 && 0 != 1)
            {
                void* pLocal6;
                sub_0000000142F38130(&nArg2, sub_0000000142F3A240(pArg1, &pLocal6, nLocal4));
            }
        }
    }
}
