// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE240;
struct Object_14147DF10;
struct Object_14147DF10_1;
struct Object_14147DF10_2;
struct Object_14147DF10_3;
struct Object_14148B870;
struct Object_14147DF10_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x47];
    unsigned char n110;                     // 0x110
};
struct Object_14147DF10_2
{
    char _unk0x00[0x10];
};
struct Object_14147DF10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14147DF10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                     // 0x118
};
struct Object_1413AE240
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001411AC250(void*, void*, void*, int, void*);   // 0x00000001411AC250
void* sub_00000001412CFCB0(void*, void*);   // 0x00000001412CFCB0
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
bool sub_00000001414254C0(void*, void*, void*, int);   // 0x00000001414254C0
void sub_000000014144BCE0(void*, void*, void*, int);   // 0x000000014144BCE0
void sub_0000000141486D90(void*, void*, void*, int);   // 0x0000000141486D90
void sub_0000000141487050(void*, void*, void*, int);   // 0x0000000141487050
void* sub_000000014148B870(Object_14148B870*);   // 0x000000014148B870
void sub_0000000141493440(void*);   // 0x0000000141493440
void sub_0000000141493AC0(void*, void*);   // 0x0000000141493AC0
unsigned char* GetInstance();   // 0x0000000142B78350

// 0x000000014147DF10
void sub_000000014147DF10(Object_14147DF10* pArg1, void* pArg2)
{
    sub_0000000141493440(&pArg1->n00);
    void* pLocal1;
    sub_0000000141037060(pArg2, &pLocal1, (void*)"rules");
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)sub_00000001410371E0(pArg2, &pLocal2)))
    {
        void* pLocal3 = &((Object_14147DF10_1*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        Object_14147DF10* pLocal5 = pArg1;
        sub_0000000141493AC0(pLocal5, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal4));
        void* pLocal6 = &pLocal4;
        Object_14147DF10_2* pLocal7 = (Object_14147DF10_2*)sub_00000001403E40C0(pLocal6);
        for (Object_14147DF10_2* pLocal8 = (Object_14147DF10_2*)sub_00000001403E4670(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            Object_14147DF10_2* pLocal9 = pLocal7;
            Object_14147DF10_3* pLocal10 = (Object_14147DF10_3*)sub_000000014148B870((Object_14148B870*)(&pArg1->n00));
            sub_000000014052CCF0(pLocal9, (void*)"acceptedHitClasses", &pLocal10->n00, 1);
            sub_000000014052CCF0(pLocal9, (void*)"acceptedVictims", &pLocal10->n04, 1);
            sub_000000014052CCF0(pLocal9, (void*)"acceptedBloodTypes", &pLocal10->n08, 1);
            sub_000000014144BCE0(pLocal9, (void*)"vfxFile", &pLocal10->n10, 1);
            sub_0000000141487050(pLocal9, (void*)"soundId", &pLocal10->nC8, 1);
            if (!sub_00000001403975D0(&pLocal10->n10))
            {
                void* pLocal11 = sub_00000001413AE240((Object_1413AE240*)GetInstance());
                void* pLocal12 = sub_000000014033DC20(&pLocal10->n10);
                void* pLocal13;
                sub_00000001412CFCB0(&pLocal10->n110, sub_00000001411AC250(pLocal11, &pLocal13, pLocal12, 1, nullptr));
                sub_00000001410932A0(&pLocal13);
            }
        }
        sub_00000001403D4C20(&pLocal4);
    }
    sub_00000001414254C0(pArg2, (void*)"defaultVfxFile", &pArg1->n18, 1);
    sub_0000000141486D90(pArg2, (void*)"defaultSoundId", &pArg1->nD0, 1);
    if (!sub_00000001403975D0(&pArg1->n18))
    {
        void* pLocal14 = sub_00000001413AE240((Object_1413AE240*)GetInstance());
        void* pLocal15 = sub_000000014033DC20(&pArg1->n18);
        void* pLocal16;
        sub_00000001412CFCB0(&pArg1->n118, sub_00000001411AC250(pLocal14, &pLocal16, pLocal15, 1, nullptr));
        sub_00000001410932A0(&pLocal16);
    }
    sub_0000000141035170(pArg2);
}
