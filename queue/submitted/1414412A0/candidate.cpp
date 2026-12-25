// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414412A0;
struct Object_1414412A0_1;
struct Object_1414412A0_2;
struct Object_1414412A0_3;
struct Object_1414412A0_4;
struct Object_1414412A0_4
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_1414412A0_3
{
    char _unk0x00[0x10];
};
struct Object_1414412A0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1414412A0_1
{
    void* _unk0x00[2];
};
struct Object_1414412A0
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_000000014052CBF0(void*, void*, void*, int);   // 0x000000014052CBF0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void sub_000000014144BCE0(void*, void*, void*, int);   // 0x000000014144BCE0
void* sub_000000014144D200(void*, int);   // 0x000000014144D200
void* sub_000000014144D250(void*);   // 0x000000014144D250
void sub_0000000141451780(void*, void*);   // 0x0000000141451780

// 0x00000001414412A0
void sub_00000001414412A0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1414412A0* pLocal1 = (Object_1414412A0*)sub_000000014144D200(pArg1, nArg2);
    void* pLocal2;
    sub_0000000141037060(pArg4, &pLocal2, (void*)"stateMachineTable");
    Object_1414412A0_1 tLocal3;
    if (sub_0000000140357020(&pLocal2, *(void**)sub_00000001410371E0(pArg4, &tLocal3)))
    {
        void* pLocal4 = &((Object_1414412A0_2*)sub_00000001403574B0(&pLocal2))->n10;
        void* pLocal5;
        sub_00000001403DBB70(pLocal4, &pLocal5);
        Object_1414412A0* pLocal6 = pLocal1;
        sub_0000000141451780(pLocal6, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal5));
        void* pLocal7 = &pLocal5;
        Object_1414412A0_3* pLocal8 = (Object_1414412A0_3*)sub_00000001403E40C0(pLocal7);
        for (Object_1414412A0_3* pLocal9 = (Object_1414412A0_3*)sub_00000001403E4670(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_1414412A0_3* pLocal10 = pLocal8;
            Object_1414412A0_4* pLocal11 = (Object_1414412A0_4*)sub_000000014144D250(&pLocal1->n00);
            int nLocal12 = 0;
            sub_000000014052CBF0(pLocal10, (void*)"playerClass", &nLocal12, 1);
            pLocal11->n00 = nLocal12;
            int nLocal13 = 0;
            sub_000000014052CBF0(pLocal10, (void*)"attachLocation", &nLocal13, 1);
            pLocal11->n04 = (unsigned char)nLocal13;
            int nLocal14 = 0;
            sub_000000014052CBF0(pLocal10, (void*)"attachLocationParam", &nLocal14, 1);
            pLocal11->n08 = nLocal14;
            sub_000000014144BCE0(pLocal10, (void*)"stateMachineFilename", &pLocal11->n10, 1);
        }
        sub_00000001403D4C20(&pLocal5);
    }
    sub_0000000141035170(pArg4);
}
