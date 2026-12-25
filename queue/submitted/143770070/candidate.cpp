// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143770070;
struct Object_143770070_1;
struct Object_143770070_2;
struct Object_143770070_2
{
    void* _unk0x00[8];
};
struct Object_143770070_1
{
    void* _unk0x00[4];
};
struct Object_143770070
{
    char _unk0x00[0x40];
};

void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void* sub_00000001437685E0(void*, unsigned short, int);   // 0x00000001437685E0
void* sub_0000000143768C90(void*, void*, void*);   // 0x0000000143768C90
int sub_000000014376C020(void*);   // 0x000000014376C020
void sub_0000000143772490(void*, void*, void*);   // 0x0000000143772490
int sub_0000000143775CB0(void*);   // 0x0000000143775CB0

// 0x0000000143770070
void* sub_0000000143770070(void* pArg1, int nArg2)
{
    Object_143770070 tLocal1;
    Object_143770070_1 tLocal2;
    sub_0000000143768C90(&tLocal2, &tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143775CB0(&tLocal1));
    Object_143770070_2 tLocal3;
    sub_00000001437685E0(&tLocal3, 100, 4);
    void* pLocal4 = (void*)(long long)nArg2;
    sub_0000000143772490(&tLocal3, pLocal4, &tLocal2);
    sub_000000014376C020(&tLocal2);
    int nLocal5;
    sub_000000014337AD40(pArg1, &tLocal1, sub_000000014337AD30(&nLocal5));
    return pArg1;
}
