// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411235E0;
struct Object_1430BD1F0;
struct Object_1430BD1F0_1;
struct Object_1430BD1F0_2;
struct Object_1430BD1F0_2;
struct Object_1430BD1F0
{
    void* p00;                          // 0x00
};
struct Object_1430BD1F0_1
{
    char _unk0x00[0x40];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    char _unk0x4C[0x4];
};
struct Object_1430BD1F0_2
{
    long long _unk0x00[8];
};

void* sub_00000001411235E0(void*, Object_1411235E0*);   // 0x00000001411235E0
void* sub_0000000142E76EA0(void*);   // 0x0000000142E76EA0
void* sub_00000001430BD030(int, int);   // 0x00000001430BD030

// 0x00000001430BD1F0
void* sub_00000001430BD1F0(Object_1430BD1F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    double fLocal1;
    *(void**)&fLocal1 = sub_00000001430BD030(nArg3, nArg4);
    double fLocal2;
    *(void**)&fLocal2 = sub_0000000142E76EA0(pArg1->p00);
    Object_1430BD1F0_1 tLocal3;
    tLocal3.f40 = 2.0f * *(float*)&*(int*)((char*)&fLocal1 + 0) / *(float*)&*(int*)((char*)&fLocal2 + 0);
    tLocal3.f44 = 2.0f * *(float*)&*(int*)((char*)&fLocal1 + 4) / *(float*)&*(int*)((char*)&fLocal2 + 4);
    tLocal3.f48 = 0.0f;
    Object_1430BD1F0_2 tLocal4;
    tLocal4 = *(Object_1430BD1F0_2*)sub_00000001411235E0(&tLocal3, (Object_1411235E0*)(&tLocal3.f40));
    *(Object_1430BD1F0_2*)pArg2 = tLocal4;
    return pArg2;
}
