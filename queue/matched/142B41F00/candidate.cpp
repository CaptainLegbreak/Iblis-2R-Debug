// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B41F00;
struct Object_142B41F00_1;
struct Object_142B41F00_1
{
    void* _unk0x00[4];
};
struct Object_142B41F00
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_0000000142B2B460(void*, void*, void*, int, unsigned char);   // 0x0000000142B2B460
void* sub_0000000142B39660(void*, void*, void*);   // 0x0000000142B39660
void sub_0000000142B3D980(void*);   // 0x0000000142B3D980
void sub_0000000142B43FD0(void*, void*);   // 0x0000000142B43FD0

// 0x0000000142B41F00
void sub_0000000142B41F00(Object_142B41F00* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 3)
    {
        if (pArg1->n00 == 0)
        {
            void* pLocal1 = &pArg1->n04;
            sub_0000000142B43FD0(pLocal1, pArg2);
            return;
        }
        void* pLocal2 = sub_0000000141974FF0();
        Object_142B41F00_1 tLocal3;
        void* pLocal4 = sub_0000000142B39660(&tLocal3, &pArg1->n04, pArg2);
        void* pLocal5;
        sub_0000000142B2B460(pLocal2, &pLocal5, pLocal4, 1, 1);
        sub_0000000140356950(&pLocal5);
        sub_0000000142B3D980(&tLocal3);
    }
}
