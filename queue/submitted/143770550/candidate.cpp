// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143770550;
struct Object_143770550_1;
struct Object_143770550_2;
struct Object_143770550_2
{
    char _unk0x00[0x38];
};
struct Object_143770550_1
{
    char _unk0x00[0x20];
};
struct Object_143770550
{
    char _unk0x00[0x60];
};

void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void* sub_00000001437685E0(void*, unsigned short, int);   // 0x00000001437685E0
void* sub_0000000143768C90(void*, void*, void*);   // 0x0000000143768C90
int sub_000000014376C020(void*);   // 0x000000014376C020
void sub_0000000143772490(void*, void*, void*);   // 0x0000000143772490
int sub_0000000143775CC0(void*);   // 0x0000000143775CC0

// 0x0000000143770550
void* sub_0000000143770550(void* pArg1, float fArg2)
{
    Object_143770550 tLocal1;
    Object_143770550_1 tLocal2;
    sub_0000000143768C90(&tLocal2, &tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143775CC0(&tLocal1));
    Object_143770550_2 tLocal3;
    sub_00000001437685E0(&tLocal3, 102, 10);
    double dLocal4 = (double)fArg2;
    sub_0000000143772490(&tLocal3, (void*)*(long long*)&dLocal4, &tLocal2);
    sub_000000014376C020(&tLocal2);
    unsigned char nLocal5;
    sub_000000014337AD40(pArg1, &tLocal1, sub_000000014337AD30(&nLocal5));
    return pArg1;
}
