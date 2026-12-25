// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA8960;
struct Object_143DA8960_1;
struct Object_143DA8960_1
{
    char _unk0x00[0x50CC98];
    unsigned char n50CC98;                  // 0x50CC98
    char _unk0x50CC99[0x2F];
    int n50CCC8;                            // 0x50CCC8
};
struct Object_143DA8960
{
    char _unk0x00[0x30];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000143CA8E60(void*, void*, void*);   // 0x0000000143CA8E60
float sub_0000000143CAAF70(void*);   // 0x0000000143CAAF70
void* sub_0000000143D13410(void*, void*);   // 0x0000000143D13410
void* sub_0000000143DB8680(void*, void*);   // 0x0000000143DB8680

// 0x0000000143DA8960
void sub_0000000143DA8960(Object_143DA8960_1* pArg1, void* pArg2, int nArg3)
{
    Object_143DA8960 tLocal1;
    void* pLocal2;
    sub_0000000143CA8E60(&tLocal1, pArg2, sub_0000000140335370(&pLocal2));
    if (sub_00000001403975D0(&tLocal1))
        sub_0000000143D13410(&tLocal1, (void*)"st21");
    if (sub_000000014033E540(&tLocal1, (void*)".battle.net", nullptr) == (void*)-1 && sub_000000014033E540(&tLocal1, (void*)".blizzard.com", nullptr) == (void*)-1 && sub_000000014033E540(&tLocal1, (void*)"battlenet.com.cn", nullptr) == (void*)-1)
        sub_000000014033D8E0(&tLocal1, (void*)".bgs.battle.net");
    sub_0000000143DB8680(&pArg1->n50CC98, &tLocal1);
    pArg1->n50CCC8 = nArg3;
    sub_0000000143CAAF70(&tLocal1);
}
