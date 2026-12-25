// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

struct Object_140355D20;
struct Object_1406F79B0;
struct Object_1419D9F50;
struct Object_1419D9F50_1;
struct Object_1419D9F50_10;
struct Object_1419D9F50_11;
struct Object_1419D9F50_12;
struct Object_1419D9F50_13;
struct Object_1419D9F50_14;
struct Object_1419D9F50_15;
struct Object_1419D9F50_16;
struct Object_1419D9F50_17;
struct Object_1419D9F50_18;
struct Object_1419D9F50_19;
struct Object_1419D9F50_2;
struct Object_1419D9F50_20;
struct Object_1419D9F50_3;
struct Object_1419D9F50_4;
struct Object_1419D9F50_5;
struct Object_1419D9F50_6;
struct Object_1419D9F50_7;
struct Object_1419D9F50_8;
struct Object_1419D9F50_9;
struct Object_1419D9F50_20
{
    void* _unk0x00[10];
};
struct Object_1419D9F50_19
{
    void* _unk0x00[6];
};
struct Object_1419D9F50_18
{
    void* _unk0x00[3];
};
struct Object_1419D9F50_17
{
    void* _unk0x00[2];
};
struct Object_1419D9F50_16
{
    void* _unk0x00[2];
};
struct Object_1419D9F50_15
{
    void* _unk0x00[2];
};
struct Object_1419D9F50_14
{
    void* _unk0x00[2];
};
struct Object_1419D9F50_13
{
    void* _unk0x00[2];
};
struct Object_1419D9F50_12
{
    char _unk0x00[0x10];
};
struct Object_1419D9F50_11
{
    void* _unk0x00[2];
};
struct Object_1419D9F50_10
{
    void* _unk0x00[2];
};
struct Object_1419D9F50_9
{
    char _unk0x00[0x10];
};
struct Object_1419D9F50_8
{
    char _unk0x00[0x10];
};
struct Object_1419D9F50_7
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    int n54;                                // 0x54
};
struct Object_1419D9F50_6
{
    char _unk0x00[0x10];
};
struct Object_1419D9F50_5
{
    void* _unk0x00[2];
};
struct Object_1419D9F50_4
{
    void* _unk0x00[2];
};
struct Object_1419D9F50_3
{
    char _unk0x00[0x10];
};
struct Object_1419D9F50_2
{
    char _unk0x00[0x10];
};
struct Object_1419D9F50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1419D9F50
{
    char _unk0x00[0x10];
};
struct Object_1406F79B0
{
    char _unk0x00[0x60];
};

extern char g_000000014AF75408[];   // 0x000000014AF75408
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_0000000140357490(void*);   // 0x0000000140357490
bool sub_00000001403C6A90(void*, void*);   // 0x00000001403C6A90
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D32B0(void*, void*, void*);   // 0x00000001403D32B0
void* sub_00000001403D3440(void*, int);   // 0x00000001403D3440
void* sub_00000001403D3740(void*, void*, void*, void*);   // 0x00000001403D3740
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
void* sub_00000001403D9910(void*, void*, void*, void*);   // 0x00000001403D9910
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
void* sub_00000001403DC300(void*);   // 0x00000001403DC300
void* sub_00000001403DE840(void*, void*, void*);   // 0x00000001403DE840
void sub_0000000140471370(void*, void*, int, void*);   // 0x0000000140471370
void* sub_00000001406F79B0(Object_1406F79B0*, int, void*, void*, void*);   // 0x00000001406F79B0
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
bool sub_00000001419DF300(void*, void*);   // 0x00000001419DF300
void* sub_00000001419DF4C0(void*);   // 0x00000001419DF4C0
void* sub_00000001419DF640(void*);   // 0x00000001419DF640
void* sub_00000001419E1BD0(void*, void*);   // 0x00000001419E1BD0
void* sub_00000001419E1C30(void*);   // 0x00000001419E1C30
bool sub_00000001419E1F20(void*);   // 0x00000001419E1F20
void* sub_00000001419E2010(void*, void*);   // 0x00000001419E2010
void* sub_00000001419E2070(void*);   // 0x00000001419E2070
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0

// 0x00000001419D9F50
void sub_00000001419D9F50()
{
    if (sub_00000001419E1F20(g_000000014AF75408))
        return;
    FILE* pLocal1 = (FILE*)sub_00000001437138D0((void*)"data/global/DataGuide/data/DataGuideFieldExport.json", (void*)"w");
    if (pLocal1)
    {
        Object_1406F79B0 tLocal2;
        sub_00000001406F79B0(&tLocal2, 3, nullptr, (void*)0x400, nullptr);
        void* pLocal3 = sub_00000001403DBAB0(&tLocal2);
        Object_1419D9F50 tLocal4;
        sub_00000001403D3440(&tLocal4, 4);
        void* pLocal5 = g_000000014AF75408;
        void* pLocal6;
        sub_00000001419E1BD0(pLocal5, &pLocal6);
        void* pLocal7;
        sub_00000001419E2010(pLocal5, &pLocal7);
        for (; sub_00000001419DF300(&pLocal6, &pLocal7); sub_00000001419DF640(&pLocal6))
        {
            Object_1419D9F50_1* pLocal8 = (Object_1419D9F50_1*)sub_00000001419DF4C0(&pLocal6);
            Object_1419D9F50_2 tLocal9;
            sub_00000001403D3440(&tLocal9, 3);
            Object_1419D9F50_3 tLocal10;
            Object_1419D9F50_4 tLocal11;
            sub_00000001403D32B0(&tLocal10, sub_0000000140357490(sub_0000000140350EC0(&tLocal11, sub_000000014033DC20(&pLocal8->n00))), pLocal3);
            Object_1419D9F50_5 tLocal12;
            Object_1419D9F50_5* pLocal13 = &tLocal12;
            sub_00000001403D9910(&tLocal9, sub_0000000140350EC0(pLocal13, (void*)"name"), &tLocal10, pLocal3);
            Object_1419D9F50_6 tLocal14;
            sub_00000001403D3440(&tLocal14, 4);
            void* pLocal15 = &pLocal8->n28;
            Object_1419D9F50_7* pLocal16 = (Object_1419D9F50_7*)sub_00000001419E1C30(pLocal15);
            for (Object_1419D9F50_7* pLocal17 = (Object_1419D9F50_7*)sub_00000001419E2070(pLocal15); pLocal16 != pLocal17; ++pLocal16)
            {
                Object_1419D9F50_7* pLocal18 = pLocal16;
                Object_1419D9F50_8 tLocal19;
                sub_00000001403D3440(&tLocal19, 3);
                Object_1419D9F50_9 tLocal20;
                Object_1419D9F50_10 tLocal21;
                sub_00000001403D32B0(&tLocal20, sub_0000000140357490(sub_0000000140350EC0(&tLocal21, sub_000000014033DC20(&pLocal18->n00))), pLocal3);
                Object_1419D9F50_11 tLocal22;
                Object_1419D9F50_11* pLocal23 = &tLocal22;
                sub_00000001403D9910(&tLocal19, sub_0000000140350EC0(pLocal23, (void*)"name"), &tLocal20, pLocal3);
                Object_1419D9F50_12 tLocal24;
                Object_1419D9F50_13 tLocal25;
                sub_00000001403D32B0(&tLocal24, sub_0000000140357490(sub_0000000140350EC0(&tLocal25, sub_000000014033DC20(&pLocal18->n28))), pLocal3);
                Object_1419D9F50_14 tLocal26;
                Object_1419D9F50_14* pLocal27 = &tLocal26;
                sub_00000001403D9910(&tLocal19, sub_0000000140350EC0(pLocal27, (void*)"type"), &tLocal24, pLocal3);
                int nLocal28 = pLocal18->n50;
                Object_1419D9F50_15 tLocal29;
                Object_1419D9F50_15* pLocal30 = &tLocal29;
                void* pLocal31 = sub_0000000140350EC0(pLocal30, (void*)"dataLength");
                sub_0000000140471370(&tLocal19, pLocal31, nLocal28, pLocal3);
                int nLocal32 = pLocal18->n54;
                Object_1419D9F50_16 tLocal33;
                Object_1419D9F50_16* pLocal34 = &tLocal33;
                void* pLocal35 = sub_0000000140350EC0(pLocal34, (void*)"memSize");
                sub_0000000140471370(&tLocal19, pLocal35, nLocal32, pLocal3);
                sub_00000001403DE840(&tLocal14, &tLocal19, pLocal3);
                sub_0000000140355DA0(&tLocal24);
                sub_0000000140355DA0(&tLocal20);
                sub_0000000140355DA0(&tLocal19);
            }
            Object_1419D9F50_17 tLocal36;
            Object_1419D9F50_17* pLocal37 = &tLocal36;
            sub_00000001403D9910(&tLocal9, sub_0000000140350EC0(pLocal37, (void*)"fields"), &tLocal14, pLocal3);
            sub_00000001403DE840(&tLocal4, &tLocal9, pLocal3);
            sub_0000000140355DA0(&tLocal14);
            sub_0000000140355DA0(&tLocal10);
            sub_0000000140355DA0(&tLocal9);
        }
        Object_1419D9F50_18 tLocal38;
        Object_1419D9F50_18* pLocal39 = &tLocal38;
        sub_00000001403D9910(&tLocal2, sub_0000000140350EC0(pLocal39, (void*)"files"), &tLocal4, pLocal3);
        Object_1419D9F50_19 tLocal40;
        sub_00000001403D3010(&tLocal40, nullptr, (void*)256);
        Object_1419D9F50_20 tLocal41;
        sub_00000001403D3740(&tLocal41, &tLocal40, nullptr, (void*)32);
        sub_00000001403C6A90(&tLocal2, &tLocal41);
        void* pLocal42 = sub_00000001403DC300(&tLocal40);
        sub_0000000140905B70(pLocal1, (void*)"%s", pLocal42);
        fclose(pLocal1);
        sub_00000001403D4C90(&tLocal41);
        sub_00000001403D4C60(&tLocal40);
        sub_0000000140355DA0(&tLocal4);
        sub_0000000140355D20((Object_140355D20*)(&tLocal2));
    }
}
