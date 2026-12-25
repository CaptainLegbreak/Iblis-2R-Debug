// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8A2D0;
struct Object_142E8A2D0_1;
struct Object_142E8A2D0_2;
struct Object_142E8A2D0_3;
struct Object_142E8A2D0_4;
struct Object_142E8A2D0_4
{
    void* _unk0x00[2];
};
struct Object_142E8A2D0_3
{
    char _unk0x00[0x10];
};
struct Object_142E8A2D0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142E8A2D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142E8A2D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_0000000142E8A5A0(void*, void*);   // 0x0000000142E8A5A0
void* sub_0000000142E96E00(void*, int, void*, void*);   // 0x0000000142E96E00
void* sub_0000000142E9DA00(void*);   // 0x0000000142E9DA00

// 0x0000000142E8A2D0
void sub_0000000142E8A2D0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_142E8A2D0* pLocal3 = (Object_142E8A2D0*)sub_0000000142E96E00(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    void* pLocal4;
    sub_0000000141037060(pArg4, &pLocal4, (void*)"preset");
    void* pLocal5;
    if (sub_0000000140357020(&pLocal4, *(void**)sub_00000001410371E0(pArg4, &pLocal5)))
    {
        void* pLocal6 = &((Object_142E8A2D0_1*)sub_00000001403574B0(&pLocal4))->n10;
        void* pLocal7;
        sub_00000001410370F0(pLocal6, &pLocal7);
        void* pLocal8;
        sub_0000000141037060(&pLocal7, &pLocal8, (void*)"footIKSetup");
        void* pLocal9;
        if (sub_0000000140357020(&pLocal8, *(void**)sub_00000001410371E0(&pLocal7, &pLocal9)))
        {
            void* pLocal10 = &((Object_142E8A2D0_2*)sub_00000001403574B0(&pLocal8))->n10;
            void* pLocal11;
            sub_00000001403DBB70(pLocal10, &pLocal11);
            void* pLocal12 = &pLocal11;
            Object_142E8A2D0_3* pLocal13 = (Object_142E8A2D0_3*)sub_00000001403E40C0(pLocal12);
            for (Object_142E8A2D0_3* pLocal14 = (Object_142E8A2D0_3*)sub_00000001403E4670(pLocal12); pLocal13 != pLocal14; ++pLocal13)
            {
                Object_142E8A2D0_3* pLocal15 = pLocal13;
                void* pLocal16 = sub_0000000142E9DA00(&pLocal3->n08);
                Object_142E8A2D0_4 tLocal17;
                Object_142E8A2D0_4* pLocal18 = &tLocal17;
                void* pLocal19 = sub_00000001410370F0(pLocal15, pLocal18);
                sub_0000000142E8A5A0(pLocal16, pLocal19);
            }
            sub_00000001403D4C20(&pLocal11);
        }
        sub_0000000141035170(&pLocal7);
    }
    sub_0000000141035170(pArg4);
}
