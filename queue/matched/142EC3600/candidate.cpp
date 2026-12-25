// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AnimationManager;
struct Object_142EC3600;
struct Object_142EC3600_1;
struct Object_142EC3600_2;
struct Object_142EC3600_3;
struct Object_142EC3600_4;
struct Object_142EC3600_5;
struct Object_142EC3600_6;
struct Object_142EC3600_6
{
    void* _unk0x00[9];
};
struct Object_142EC3600_5
{
    void* _unk0x00[2];
};
struct Object_142EC3600_4
{
    void* _unk0x00[2];
};
struct Object_142EC3600_3
{
    void* _unk0x00[2];
};
struct Object_142EC3600_2
{
    void* _unk0x00[2];
};
struct Object_142EC3600_1
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
};
struct Object_142EC3600
{
    void* _unk0x00[2];
    void* p10;                              // 0x10
};
struct AnimationManager
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct sub_0000000142ECA5C0_Value
{
    sub_0000000142ECA5C0_Value();
    void* _unk0x00[9];
};

extern char g_0000000147ADD140[];   // 0x0000000147ADD140
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void sub_0000000140356950(void*);   // 0x0000000140356950
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001413883B0(void*, void*, void*);   // 0x00000001413883B0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_0000000142E6D870(void*, int, int);   // 0x0000000142E6D870
void* sub_0000000142EC62A0(void*, void*, void*, int, unsigned char);   // 0x0000000142EC62A0
void* sub_0000000142EC7E70(void*, void*);   // 0x0000000142EC7E70
void* sub_0000000142ECA070(void*, void*);   // 0x0000000142ECA070
sub_0000000142ECA5C0_Value sub_0000000142ECA5C0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142ECA5C0
// iblis: differs the class is given back by value
void* sub_0000000142ECD810(void*, void*);   // 0x0000000142ECD810
bool sub_0000000142ECDE00(void*);   // 0x0000000142ECDE00
void* sub_0000000142ECE240(void*, void*);   // 0x0000000142ECE240
void* sub_0000000142ECE760(void*);   // 0x0000000142ECE760

// 0x0000000142EC3600
void KickPoseUpdateJobs(AnimationManager* pArg1, void* pArg2, float fArg3, float fArg4)
{
    Object_142EC3600 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147ADD140, 1);
    void* pLocal2;
    sub_0000000142ECA070(pArg2, &pLocal2);
    if (sub_0000000142ECDE00(&pLocal2))
    {
        EndScope(&tLocal1);
        return;
    }
    tLocal1.p10 = (void*)20;
    long long nLocal3 = (unsigned long long)(long long)(&((Object_142EC3600_1*)sub_0000000142ECE760(&pLocal2))->n13) / 20;
    void* pLocal4 = &pArg1->n118;
    sub_0000000142E6D870(pLocal4, (int)nLocal3, 5);
    Object_142EC3600_2 tLocal5;
    sub_0000000142ECD810(&pLocal2, &tLocal5);
    Object_142EC3600_3 tLocal6;
    while (sub_00000001406E5890(&tLocal5, sub_0000000142ECE240(&pLocal2, &tLocal6)))
    {
        Object_142EC3600_4 tLocal7;
        void* pLocal8 = sub_0000000142ECE240(&pLocal2, &tLocal7);
        Object_142EC3600_5 tLocal9;
        void* pLocal10 = sub_00000001413883B0(&tLocal5, &tLocal9, (void*)20);
        Object_142EC3600_2 tLocal11;
        tLocal11 = *(Object_142EC3600_2*)sub_0000000142EC7E70(pLocal10, pLocal8);
        void* pLocal12 = sub_0000000141974FF0();
        void* pLocal14 = (void*)&static_cast<const sub_0000000142ECA5C0_Value&>(sub_0000000142ECA5C0(&tLocal5, &tLocal11, &pArg2, &pLocal2, &fArg3, &fArg4, pArg1));
        void* pLocal15;
        sub_0000000142EC62A0(pLocal12, &pLocal15, pLocal14, 2, 4);
        sub_0000000140356950(&pLocal15);
        tLocal5 = tLocal11;
    }
    EndScope(&tLocal1);
}
