// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2DataTablesStrc;
struct Object_140397890_1;
struct Object_1403D4670;
struct Object_14065F380;
struct Object_14065F380_1;
struct sub_00000001403FBAB0_Arg;
struct sub_00000001403FBAB0_Arg
{
    sub_00000001403FBAB0_Arg(void*);   // 0x00000001403FBAB0
    sub_00000001403FBAB0_Arg(const sub_00000001403FBAB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_14065F380_1
{
    char _unk0x00[0x120];
};
struct Object_14065F380
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0xEF];
    unsigned char nFD;                      // 0xFD
    char _unk0xFE[0x8E];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1460];
    unsigned char n1460;                    // 0x1460
};

extern char g_0000000145C66603[];   // 0x0000000145C66603
void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_000000014036A8A0(sub_00000001403FBAB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_0000000140396420(void*);   // 0x0000000140396420
void* sub_0000000140397890(Object_140397890_1*);   // 0x0000000140397890
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x000000014065F380
void sub_000000014065F380(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    Object_140397890_1* pLocal2 = (Object_140397890_1*)(&pLocal1->n1460);
    bool bLocal3 = false;
    int nLocal4 = -1;
    sub_00000001429968F0(16.0f);
    Object_140397890_1* pLocal5 = pLocal2;
    Object_14065F380* pLocal6 = (Object_14065F380*)sub_0000000140396420(pLocal5);
    for (Object_14065F380* pLocal7 = (Object_14065F380*)sub_0000000140397890(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_14065F380* pLocal8 = pLocal6;
        if (!pLocal8->n04)
            continue;
        void* pLocal9 = &pLocal8->nFD;
        int nLocal10 = pLocal8->n0D;
        if (nLocal10 > nLocal4)
        {
            sub_00000001429969A0(16.0f);
            Buffer tLocal11;
            bLocal3 = sub_0000000142959C00((char const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal11, (void*)"Act %d", nLocal10 + 1)), 0);
            FreeBuffer(tLocal11);
            sub_00000001429968F0(16.0f);
            nLocal4 = nLocal10;
        }
        if (!bLocal3)
            continue;
        void* pLocal12;
        void* pLocal13 = sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f);
        Buffer tLocal14;
        void* pLocal15 = sub_000000014033DC20(sub_000000014376CC50(&tLocal14, (void*)"%s (%hu)", pLocal9, pLocal8->n04));
        bool bLocal16 = sub_000000014294EC40(pLocal15, pLocal13);
        FreeBuffer(tLocal14);
        if (bLocal16)
        {
            Object_14065F380_1 tLocal17;
            unsigned char nLocal18;
            sub_0000000140383FB0(&tLocal17, g_0000000145C66603, sub_0000000140335370(&nLocal18));
            sub_00000001404109E0(&tLocal17, (void*)"goto %d", pLocal8->n04);
            sub_000000014036A8A0(sub_00000001403FBAB0_Arg(&tLocal17));
            sub_0000000140386330(&tLocal17);
        }
    }
}
