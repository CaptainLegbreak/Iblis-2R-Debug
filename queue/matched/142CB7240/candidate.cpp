// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB7240;
struct Object_142CB7240_1;
struct Object_142CB7240_2;
struct Object_142CB7240_3;
struct Object_142CB7240_4;
struct PopcornManager;
struct Object_142CB7240_4
{
    char _unk0x00[0x28];
};
struct Object_142CB7240_2
{
    char _unk0x00[0x1A0];
};
struct Object_142CB7240_3
{
    char _unk0x00[0x8F10];
    Object_142CB7240_2 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
};
struct Object_142CB7240_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_142CB7240
{
    char _unk0x00[0x10];
};
struct PopcornManager
{
    void CollectDrawCalls(void*, void*);   // 0x0000000142DA1720
    void SubmitDrawCalls(int, void*, void*, void*);   // 0x0000000142DA1B60
};

extern char g_00000001479BE7E8[];   // 0x00000001479BE7E8
extern char g_00000001479BF120[];   // 0x00000001479BF120
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000142BC63C0(void*, void*);   // 0x0000000142BC63C0
void sub_0000000142C0DFD0(void*);   // 0x0000000142C0DFD0
void* sub_0000000142C7F590(void*);   // 0x0000000142C7F590
void sub_0000000142C9AB60(void*);   // 0x0000000142C9AB60
void sub_0000000142C9CA30(void*);   // 0x0000000142C9CA30
void WaitForUpdateJobs(void*);   // 0x0000000142DA1530
bool sub_0000000142DA2020(void*, void*);   // 0x0000000142DA2020
void* sub_00000001430AE100(void*, void*);   // 0x00000001430AE100
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142CB7240
void sub_0000000142CB7240(Object_142CB7240_3** pArg1, Object_142CB7240_1* pArg2)
{
    Object_142CB7240 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BF120, 1);
    sub_0000000142C0DFD0(sub_00000001430AE100(pArg2, g_00000001479BE7E8));
    Object_142CB7240_2* pLocal2 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    void* pLocal3 = pArg2->p18;
    void* pLocal4;
    sub_0000000142C7F590(&pLocal4);
    WaitForUpdateJobs(sub_00000001413AF190());
    PopcornManager* pLocal5 = (PopcornManager*)sub_00000001413AF190();
    pLocal5->CollectDrawCalls(pLocal2, pLocal3);
    sub_0000000142C9AB60(&pLocal4);
    PopcornManager* pLocal6 = (PopcornManager*)sub_00000001413AF190();
    Object_142CB7240_4 tLocal7;
    sub_0000000142BC63C0(&tLocal7, (void*)sub_0000000142DA2020);
    pLocal6->SubmitDrawCalls(0, &tLocal7, nullptr, pArg2);
    sub_0000000142C9CA30(&tLocal7);
    EndScope(&tLocal1);
}
