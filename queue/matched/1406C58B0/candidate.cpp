// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C58B0;
struct Object_1406C58B0_1;
struct Object_1406C58B0_2;
struct Object_1406C58B0_3;
struct Registry_1409A3300;
struct Object_1406C58B0_3
{
    char _unk0x00[0x8];
    Object_1406C58B0_1* p08;                // 0x08
};
struct Object_1406C58B0_2
{
    void* _unk0x00[2];
};
struct Object_1406C58B0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    int n88;                                // 0x88
};
struct Object_1406C58B0
{
    void* _unk0x00[2];
};

extern char g_0000000145C75DF8[];   // 0x0000000145C75DF8
extern char g_0000000149E8A170[];   // 0x0000000149E8A170
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
void* sub_00000001406C3D80(void*, void*);   // 0x00000001406C3D80
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
void* sub_00000001406C7F40(void*);   // 0x00000001406C7F40
void* sub_00000001406C8C20(void*, void*);   // 0x00000001406C8C20
void* sub_00000001406C9C20(void*);   // 0x00000001406C9C20

// 0x00000001406C58B0
void sLogSoundFailure(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_1406C58B0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C75DF8, 1);
    Object_1406C58B0_1* pLocal2;
    if (pArg1 < sub_00000001406C9C20(sub_00000001406C7F40(g_0000000149E8A170)))
    {
        void* pLocal3 = sub_00000001406C7F40(g_0000000149E8A170);
        pLocal2 = (Object_1406C58B0_1*)sub_00000001406C8C20(pLocal3, pArg1);
    }
    else
    {
        Object_1406C58B0_2 tLocal4;
        pLocal2 = ((Object_1406C58B0_3*)sub_00000001406C3D80(&tLocal4, pArg2))->p08;
    }
    Object_1406C58B0_1* pLocal5 = pLocal2;
    Object_1406C58B0_1* pLocal6 = pLocal5;
    pLocal6->n00 = 2;
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal6->n18), pArg2);
    sub_00000001406C7030((Registry_1409A3300*)(&pLocal6->n38), pArg3);
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal6->n68), pArg4);
    pLocal6->n88 = nArg5;
    sub_000000014033AAB0(&tLocal1);
}
