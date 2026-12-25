// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_141287510;
struct Object_141287510_1;
struct Object_141287510_2;
struct Object_141287510_3;
struct Object_141287510_4;
struct Object_141287510_4
{
    void* _unk0x00[3];
};
struct Object_141287510_3
{
    void* _unk0x00[2];
};
struct Object_141287510_2
{
    void* _unk0x00[2];
};
struct Object_141287510_1
{
    void* _unk0x00[2];
};
struct Object_141287510
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001411E7940(void*, void*);   // 0x00000001411E7940
void* sub_000000014122A5D0(void*, void*, void*, int);   // 0x000000014122A5D0
void* sub_000000014122A810(void*, void*, void*, int);   // 0x000000014122A810
void* sub_000000014124E120(void*);   // 0x000000014124E120
void* sub_000000014124E1C0(void*);   // 0x000000014124E1C0
void* sub_000000014128FA30(void*, void*, void*, void*);   // 0x000000014128FA30
void sub_00000001412C4710(void*);   // 0x00000001412C4710
bool sub_0000000141383CC0(void*);   // 0x0000000141383CC0
void* sub_0000000141387A40(void*);   // 0x0000000141387A40
void* sub_00000001413D6120(void*, void*);   // 0x00000001413D6120

// 0x0000000141287510
void sub_0000000141287510(Object_141287510* pArg1, void* pArg2)
{
    if (sub_0000000141383CC0(pArg1))
    {
        void* pLocal1 = *(void**)sub_000000014124E1C0(&pArg1->n00);
        Object_141287510_1 tLocal2;
        sub_00000001413D6120(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_000000014124E1C0(&pArg1->n00);
        Object_141287510_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_141287510_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            int nLocal8;
            if ((0 || (pLocal7 = *(void**)sub_000000014124E120(&pArg1->n00), (nLocal8 = nLocal6, sub_000000014068A150(pLocal7, nLocal8)))) && 0 != 1 && 0 != 1)
            {
                void* pLocal9;
                void* pLocal10 = sub_000000014122A810(pArg1, &pLocal9, &tLocal2, nLocal6);
                void* pLocal11;
                void* pLocal12 = sub_000000014122A5D0(pArg1, &pLocal11, &tLocal2, nLocal6);
                int nLocal13;
                void* pLocal14 = sub_00000001406DD590(&nLocal13, &nLocal6);
                Object_141287510_4 tLocal15;
                void* pLocal16 = sub_000000014128FA30(&tLocal15, pLocal14, pLocal12, pLocal10);
                void* pLocal17 = pArg2;
                sub_00000001411E7940(pLocal17, pLocal16);
            }
            sub_0000000141387A40(&tLocal2);
        }
    }
    sub_00000001412C4710(pArg2);
}
