// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D8AEA0;
struct Object_143D8AEA0_1;
struct Object_143D8AEA0_2;
struct Object_143D8AEA0_3;
struct Object_143D8AEA0_4;
struct Object_143D8AEA0_5;
struct Object_143D8AEA0_5
{
    char _unk0x00[0x20];
};
struct Object_143D8AEA0_4
{
    char _unk0x00[0x58];
};
struct Object_143D8AEA0_3
{
    char _unk0x00[0x18];
};
struct Object_143D8AEA0_2
{
    char _unk0x00[0x18];
};
struct Object_143D8AEA0_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143D8AEA0
{
    Object_143D8AEA0_1* p00;                // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void sub_0000000143D1E540(void*, void*);   // 0x0000000143D1E540
bool sub_0000000143D4BFF0(void*);   // 0x0000000143D4BFF0
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
void* sub_0000000143D953B0(void*, void*);   // 0x0000000143D953B0
void* sub_0000000143D99500(void*);   // 0x0000000143D99500
void sub_0000000143D9A3B0(void*);   // 0x0000000143D9A3B0
void sub_0000000143D9A3D0(void*);   // 0x0000000143D9A3D0
void* sub_0000000143D9FBF0(void*);   // 0x0000000143D9FBF0
void* sub_0000000143D9FDF0(void*);   // 0x0000000143D9FDF0
void* sub_0000000143DA0280(void*);   // 0x0000000143DA0280
void sub_000000014498DE60(void*, void*);   // 0x000000014498DE60
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143D8AEA0
void sub_0000000143D8AEA0(Object_143D8AEA0* pArg1, int nArg2)
{
    LogWrite((char const*)"BGSFriendService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 77, (char const*)"OnSubscribed[%d]", nArg2);
    if (pArg1->p00)
    {
        Object_143D8AEA0_2 tLocal1;
        sub_0000000143D99500(&tLocal1);
        void* pLocal2 = sub_0000000143D91F90(pArg1->p00);
        Object_143D8AEA0_3 tLocal3;
        sub_000000014498DE60(pLocal2, &tLocal3);
        Object_143D8AEA0_3* pLocal4 = &tLocal3;
        Object_143D8AEA0_4* pLocal5 = (Object_143D8AEA0_4*)sub_0000000143D9FBF0(pLocal4);
        for (Object_143D8AEA0_4* pLocal6 = (Object_143D8AEA0_4*)sub_0000000143D9FDF0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_143D8AEA0_4* pLocal7 = pLocal5;
            Object_143D8AEA0_5 tLocal8;
            sub_0000000144B4B120(&tLocal8);
            sub_0000000143CA1230(&tLocal8, (int)sub_0000000143DA0280(pLocal7));
            sub_0000000143D953B0(&tLocal1, &tLocal8);
            sub_0000000144B4B170(&tLocal8);
        }
        sub_0000000143D9A3D0(&tLocal3);
        if (!sub_0000000143D4BFF0(&tLocal1))
        {
            void* pLocal9 = &pArg1->p00->nF0;
            sub_0000000143D1E540(pLocal9, &tLocal1);
        }
        pArg1->n20 = 1;
        sub_0000000143D9A3B0(&tLocal1);
    }
}
