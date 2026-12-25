// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414414A0;
struct Object_1414414A0_1;
struct Object_1414414A0_2;
struct Object_1414414A0_3;
struct Object_1414414A0_4;
struct Object_1414414A0_4
{
    void* _unk0x00[4];
};
struct Object_1414414A0_3
{
    char _unk0x00[0x10];
};
struct Object_1414414A0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1414414A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1414414A0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
int sub_000000014044D980(void*);   // 0x000000014044D980
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void* sub_0000000141256040(void*, void*, void*);   // 0x0000000141256040
void* sub_000000014144B120(void*, int, void*, void*);   // 0x000000014144B120
void sub_0000000141451480(void*, void*);   // 0x0000000141451480

// 0x00000001414414A0
void sub_00000001414414A0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_1414414A0* pLocal3 = (Object_1414414A0*)sub_000000014144B120(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    void* pLocal4;
    sub_0000000141037060(pArg4, &pLocal4, (void*)"missilesToReplace");
    void* pLocal5;
    if (sub_0000000140357020(&pLocal4, *(void**)sub_00000001410371E0(pArg4, &pLocal5)))
    {
        void* pLocal6 = &((Object_1414414A0_1*)sub_00000001403574B0(&pLocal4))->n10;
        void* pLocal7;
        sub_00000001410370F0(pLocal6, &pLocal7);
        void* pLocal8;
        sub_0000000141037060(&pLocal7, &pLocal8, (void*)"missiles");
        void* pLocal9;
        if (sub_0000000140357020(&pLocal8, *(void**)sub_00000001410371E0(&pLocal7, &pLocal9)))
        {
            void* pLocal10 = &((Object_1414414A0_2*)sub_00000001403574B0(&pLocal8))->n10;
            void* pLocal11;
            sub_00000001403DBB70(pLocal10, &pLocal11);
            void* pLocal12 = &pLocal3->nB8;
            sub_0000000141451480(pLocal12, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal11));
            void* pLocal13 = &pLocal11;
            Object_1414414A0_3* pLocal14 = (Object_1414414A0_3*)sub_00000001403E40C0(pLocal13);
            for (Object_1414414A0_3* pLocal15 = (Object_1414414A0_3*)sub_00000001403E4670(pLocal13); pLocal14 != pLocal15; ++pLocal14)
            {
                Object_1414414A0_3* pLocal16 = pLocal14;
                void* pLocal17 = &pLocal3->nB8;
                int nLocal18 = sub_000000014044D980(pLocal16);
                Object_1414414A0_4 tLocal19;
                sub_0000000141256040(pLocal17, &tLocal19, &nLocal18);
            }
            sub_00000001403D4C20(&pLocal11);
        }
        sub_0000000141035170(&pLocal7);
    }
    sub_0000000141035170(pArg4);
}
