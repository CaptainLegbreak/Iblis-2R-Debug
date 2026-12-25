// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FJSONUtils;
struct LootFilterString;
struct Object_1403DED60;
struct Object_1403DED60_1;
struct Object_1403DED60_1
{
    void* _unk0x00[3];
};
struct Object_1403DED60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140345050(void*);   // 0x0000000140345050
void sub_0000000140345710(void*);   // 0x0000000140345710
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void sub_00000001403481C0(void*, void*);   // 0x00000001403481C0
void* sub_0000000140348280(void*);   // 0x0000000140348280
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
bool sub_00000001403DBF50(LootFilterString*);   // 0x00000001403DBF50
void sub_00000001403DCE30(void*);   // 0x00000001403DCE30
void* sub_00000001403DD960(void*, void*);   // 0x00000001403DD960
void sub_00000001403E1460(void*);   // 0x00000001403E1460
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void* bcGetFileSize(void*);   // 0x0000000143791470
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0

// 0x00000001403DED60
void sub_00000001403DED60(Object_1403DED60* pArg1)
{
    if (sub_00000001403975D0(&pArg1->n08) && !sub_00000001403DBF50((LootFilterString*)(&pArg1->n08)))
        return;
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, sub_000000014033DC20(&pArg1->n08), 2, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    unsigned int nLocal3 = sub_00000001403D26B0(bcGetFileSize(&pLocal1));
    if (nLocal3 == 0)
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    Object_1403DED60_1 tLocal4;
    sub_0000000140345050(&tLocal4);
    sub_00000001403481C0(&tLocal4, (void*)(unsigned long long)nLocal3);
    sub_00000001403E5490(&tLocal4, (void*)(unsigned long long)nLocal3);
    unsigned int nLocal5 = 0;
    int nLocal6 = bcReadFile(&pLocal1, sub_0000000140347B60(&tLocal4), nLocal3, (int*)(&nLocal5));
    if (!sub_000000014033AD30(&nLocal6) || (unsigned long long)nLocal5 != (unsigned long long)sub_0000000140348280(&tLocal4))
    {
        sub_0000000140345710(&tLocal4);
        sub_0000000143790650(&pLocal1);
        return;
    }
    void* pLocal7 = sub_0000000140348280(&tLocal4);
    void* pLocal8 = sub_0000000140347B60(&tLocal4);
    if (!LoadDocument((FJSONUtils*)(&pArg1->n30), pLocal8, pLocal7, (void*)"unknown file"))
    {
        void* pLocal9 = &pArg1->n30;
        sub_00000001403DD960(pLocal9, (void*)"{}");
        sub_0000000140345710(&tLocal4);
        sub_0000000143790650(&pLocal1);
        return;
    }
    sub_00000001403DCE30(pArg1);
    sub_00000001403E1460(pArg1);
    sub_0000000140345710(&tLocal4);
    sub_0000000143790650(&pLocal1);
}
