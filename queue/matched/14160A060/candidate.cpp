// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B7FE0_1;
struct Object_14160A060;
struct Object_14160A060_1;
struct Object_1416D2380;
struct Object_14160A060_1
{
    char _unk0x00[0x28];
};
struct Object_14160A060
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_000000014069E460(void*, void*);   // 0x000000014069E460
float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001416D2380(void*, Object_1416D2380*, float);   // 0x00000001416D2380

// 0x000000014160A060
int sub_000000014160A060(Object_14160A060* pArg1, Object_1403B7FE0_1* pArg2, Object_1416D2380* pArg3)
{
    int nLocal1 = pArg1->n168;
    Object_1403B7FE0_1* pLocal2 = pArg2;
    Object_14160A060_1* pLocal3 = (Object_14160A060_1*)sub_00000001403B7FC0(pLocal2);
    for (Object_14160A060_1* pLocal4 = (Object_14160A060_1*)sub_00000001403B7FE0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14160A060_1* pLocal5 = pLocal3;
        void* pLocal6;
        void* pLocal7 = sub_000000014069E460(pArg1, &pLocal6);
        float fLocal8 = GetScale_14019F160();
        void* pLocal9 = sub_000000014033DC20(pLocal5);
        int nLocal10 = sub_00000001416D2380(pLocal9, pArg3, fLocal8);
        int nLocal11 = *(int*)sub_0000000140352A80(&nLocal10, &pArg1->n168, pLocal7);
        nLocal1 = *(int*)sub_00000001403BE2E0(&nLocal1, &nLocal11);
    }
    return nLocal1;
}
