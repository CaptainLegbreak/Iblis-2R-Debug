// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141443040;
struct Object_1414432A0;
struct Object_1414432A0_1;
struct Object_1414432A0_2;
struct Object_1414432A0_3;
struct Object_14144D340;
struct Object_1414432A0_3
{
    void* _unk0x00[2];
};
struct Object_1414432A0_2
{
    char _unk0x00[0x10];
};
struct Object_1414432A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x277];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x3];
    unsigned char n27C;                     // 0x27C
    char _unk0x27D[0x3];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x3];
    unsigned char n284;                     // 0x284
};
struct Object_1414432A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void sub_0000000141443040(Object_141443040*, void*);   // 0x0000000141443040
bool sub_000000014144B740(void*, void*, void*, int);   // 0x000000014144B740
void* sub_000000014144D340(Object_14144D340*);   // 0x000000014144D340
void sub_0000000141451900(void*, void*);   // 0x0000000141451900

// 0x00000001414432A0
void sub_00000001414432A0(Object_1414432A0_1* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141037060(pArg2, &pLocal1, (void*)"options");
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)sub_00000001410371E0(pArg2, &pLocal2)))
    {
        void* pLocal3 = &((Object_1414432A0*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        Object_1414432A0_1* pLocal5 = pArg1;
        sub_0000000141451900(pLocal5, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal4));
        void* pLocal6 = &pLocal4;
        Object_1414432A0_2* pLocal7 = (Object_1414432A0_2*)sub_00000001403E40C0(pLocal6);
        for (Object_1414432A0_2* pLocal8 = (Object_1414432A0_2*)sub_00000001403E4670(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            Object_1414432A0_2* pLocal9 = pLocal7;
            Object_141443040* pLocal10 = (Object_141443040*)sub_000000014144D340((Object_14144D340*)(&pArg1->n00));
            Object_1414432A0_3 tLocal11;
            Object_1414432A0_3* pLocal12 = &tLocal11;
            void* pLocal13 = sub_00000001410370F0(pLocal9, pLocal12);
            sub_0000000141443040(pLocal10, pLocal13);
        }
        sub_00000001403D4C20(&pLocal4);
    }
    sub_000000014144B740(pArg2, (void*)"firstFidgetDelayMin", &pArg1->n278, 1);
    sub_000000014144B740(pArg2, (void*)"firstFidgetDelayMax", &pArg1->n27C, 1);
    sub_000000014144B740(pArg2, (void*)"subsequentFidgetDelayMin", &pArg1->n280, 1);
    sub_000000014144B740(pArg2, (void*)"subsequentFidgetDelayMax", &pArg1->n284, 1);
    sub_0000000141035170(pArg2);
}
