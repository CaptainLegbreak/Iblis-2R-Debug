// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1414E6860;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_1414E3A60;
struct Object_1414E3A60_1;
struct Object_1414E3A60
{
    void* _unk0x00[2];
};
struct Object_1414E3A60_1
{
    void* _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001414E6860(Object_1414E6860*, int, int, int, int);   // 0x00000001414E6860
void sub_00000001414E6CF0(void*, void*);   // 0x00000001414E6CF0
void sub_000000014294E410(void*, void*, void*);   // 0x000000014294E410
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142997290(void*);   // 0x0000000142997290

// 0x00000001414E3A60
void sub_00000001414E3A60(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg5;
    void* pLocal3;
    void* pLocal2 = sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
    void* pLocal5;
    void* pLocal4 = sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f);
    sub_0000000142994F80((Object_142994F80*)pLocal4, 1, (Object_142994F80_1*)pLocal2);
    sub_0000000142991060((void*)"D2PhysicsOverlay", 0, 0xC02C9);
    void* pLocal6;
    sub_0000000142997290(sub_00000001403D4670((Object_1403D4670*)(&pLocal6), (float)nArg2, (float)nArg3));
    void* pLocal7 = pLocal1;
    Object_1414E3A60 tLocal9;
    void* pLocal8 = sub_00000001414E6860((Object_1414E6860*)(&tLocal9), 230, 153, 153, 255);
    Object_1414E3A60_1 tLocal10;
    sub_00000001414E6CF0(pLocal8, &tLocal10);
    sub_000000014294E410(&tLocal10, pArg4, pLocal7);
    sub_0000000142994530();
    pLocal1 = 0;
}
