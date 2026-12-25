// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14106F770;
struct Object_1411AF610_1;
struct Object_1413A08E0;
struct Object_1413A08E0_1;
struct Object_1413A08E0_2;
struct Object_1413A08E0_3;
struct Object_1413A08E0_4;
struct Object_1413A08E0_5;
struct Object_1413A08E0_6;
struct Object_1413A08E0_7;
struct Object_142B20C50;
struct Object_1413A08E0_7
{
    void* _unk0x00[2];
};
struct Object_1413A08E0_6
{
    void* _unk0x00[2];
};
struct Object_1413A08E0_5
{
    char _unk0x00[0xB8];
    long long nB8;                          // 0xB8
    void* pC0;                              // 0xC0
};
struct Object_1413A08E0_4
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1413A08E0_3
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_1413A08E0_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_1413A08E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x12F];
    unsigned char n130;                     // 0x130
    char _unk0x131[0xF];
    int n140;                               // 0x140
};
struct Object_1413A08E0
{
    void* _unk0x00[2];
};

extern char g_0000000145E77BA8[];   // 0x0000000145E77BA8
extern char g_000000014AFC3738[];   // 0x000000014AFC3738
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
bool sub_000000014119CDB0(void*, void*);   // 0x000000014119CDB0
void sub_00000001411AF610(void*, Object_1411AF610_1*, void*, void*);   // 0x00000001411AF610
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0
void sub_00000001412C7710(void*);   // 0x00000001412C7710
void* sub_0000000141382610(void*, void*);   // 0x0000000141382610
void* sub_0000000141382660(void*, void*);   // 0x0000000141382660
void* sub_00000001413844E0(void*);   // 0x00000001413844E0
void* sub_0000000141384710(void*);   // 0x0000000141384710
void sub_0000000142B20C50(int, Buffer*, Object_142B20C50*);   // 0x0000000142B20C50
void* sub_0000000142B210C0(void*, void*);   // 0x0000000142B210C0

// 0x00000001413A08E0
void sub_00000001413A08E0(Object_1413A08E0_1* pArg1, void* pArg2)
{
    Object_1413A08E0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E77BA8, 1);
    void* pLocal2;
    sub_0000000142B210C0(&pLocal2, sub_000000014033DC20(&pArg1->n00));
    Object_142B20C50* pLocal3 = (Object_142B20C50*)(&((Object_1413A08E0_2*)sub_0000000141384710(&pLocal2))->nC0);
    if (sub_000000014119CDB0(&pLocal2, nullptr))
    {
        sub_00000001412C7710(&pLocal2);
        EndScope(&tLocal1);
        return;
    }
    if (!sub_000000014106F770((Object_14106F770*)sub_00000001413844E0(&pArg1->n130)))
    {
        Object_1413A08E0_3* pLocal4 = (Object_1413A08E0_3*)sub_0000000141382610(g_000000014AFC3738, &((Object_1413A08E0_4*)sub_0000000141384710(&pLocal2))->nB8);
        void* pLocal5 = &pLocal4->nC0;
        Object_1413A08E0_5* pLocal6 = (Object_1413A08E0_5*)sub_0000000141382660(pLocal5, &pArg1->n140);
        long long nLocal7 = (long long)sub_000000014049AB90(sub_000000014049A420(pArg2));
        long long nLocal8 = pLocal6->nB8;
        long long nLocal9 = nLocal7 + nLocal8;
        void* pLocal10 = pLocal6->pC0;
        Object_1413A08E0_6 tLocal11;
        Object_1413A08E0_6* pLocal12 = &tLocal11;
        void* pLocal13 = sub_00000001412B20C0(pLocal12, &pArg1->n130);
        sub_00000001411AF610(pLocal13, (Object_1411AF610_1*)(&pArg1->n00), (void*)nLocal9, pLocal10);
    }
    Object_1413A08E0_7 tLocal14;
    Object_1413A08E0_7* pLocal15 = &tLocal14;
    Buffer* pLocal16 = (Buffer*)sub_000000014052F3F0(pLocal15, pArg2);
    int nLocal17 = pArg1->n140;
    sub_0000000142B20C50(nLocal17, pLocal16, pLocal3);
    sub_00000001412C7710(&pLocal2);
    EndScope(&tLocal1);
}
