// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040F390;
struct Object_14040F3B0;
struct Object_140F887E0;
struct Object_140F887E0_1;
struct UNIT;
struct Object_140405FE0;
struct Object_140405FE0_1;
struct Object_140405FE0_2;
struct Object_140405FE0_3;
struct Object_140405FE0_4;
struct Object_140405FE0_5;
struct Object_140405FE0_6;
struct Object_140405FE0
{
    long long _unk0x00[3];
};
struct Object_140405FE0_1
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0x9];
    unsigned char n1D;                  // 0x1D
    char _unk0x1E[0x12];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
};
struct Object_140405FE0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140405FE0_3
{
    long long _unk0x00[3];
};
struct Object_140405FE0_4
{
    void* _unk0x00[3];
};
struct Object_140405FE0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
};
struct Object_140405FE0_6
{
    long long _unk0x00[2];
};

void sub_000000014040E2D0(void*);   // 0x000000014040E2D0
float sub_000000014040E380(void*);   // 0x000000014040E380
float sub_000000014040F390(Object_14040F390*);   // 0x000000014040F390
void* sub_000000014040F3B0(Object_14040F3B0*);   // 0x000000014040F3B0
bool sub_0000000140410B40(void*);   // 0x0000000140410B40
void* sub_00000001404110B0(void*);   // 0x00000001404110B0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void* sub_0000000140A49AF0(void*, void*, void*);   // 0x0000000140A49AF0
void* sub_0000000140F887E0(Object_140F887E0_1*, Object_140F887E0*, int, void*);   // 0x0000000140F887E0
void sub_0000000140F88990(void*, void*, int, void*);   // 0x0000000140F88990
void* sub_000000014158F810();   // 0x000000014158F810

// 0x0000000140405FE0
void sub_0000000140405FE0(void* pArg1, void* pArg2, Object_140405FE0_1* pArg3)
{
    Object_140405FE0 tLocal1;
    sub_0000000140A49AF0(&tLocal1, 0, pArg1);
    if (sub_0000000140410B40(&tLocal1))
    {
        pArg3->n1D = 1;
        int nLocal2 = ((Object_140405FE0_2*)sub_00000001404110B0(&tLocal1))->n00;
        void* pLocal3 = sub_000000014040F3B0((Object_14040F3B0*)sub_000000014158F810());
        Object_140405FE0_4 tLocal4;
        *(Object_140405FE0_3*)(&pArg3->n30) = *(Object_140405FE0_3*)sub_0000000140F887E0((Object_140F887E0_1*)pLocal3, (Object_140F887E0*)(&tLocal4), nLocal2, pArg2);
        int nLocal5 = ((Object_140405FE0_2*)sub_00000001404110B0(&tLocal1))->n04;
        void* pLocal6 = sub_000000014040F3B0((Object_14040F3B0*)sub_000000014158F810());
        Object_140405FE0_5 tLocal7;
        sub_0000000140F88990(pLocal6, &tLocal7, nLocal5, pArg2);
        *(Object_140405FE0_6*)(&pArg3->n48) = *(Object_140405FE0_6*)(&tLocal7.n28);
        *(Object_140405FE0_6*)pArg3 = *(Object_140405FE0_6*)(&tLocal7.n38);
        sub_000000014040E380(&tLocal7);
    }
    pArg3->f10 = ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x400000, 0xDA4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp") ? sub_000000014040F390((Object_14040F390*)sub_000000014158F810()) : 1.0f;
    sub_000000014040E2D0(&tLocal1);
}
