// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B7850;
struct Object_143F6E530;
struct Object_143F6E530_1;
struct Object_143F6E530_2;
struct Object_143F6F410;
struct Object_143F6E530_2
{
    char _unk0x00[0x90];
};
struct Object_143F6E530_1
{
    char _unk0x00[0x90];
};
struct Object_143F6E530
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F6F410
{
    char _unk0x00[0xBB0];
    bool bBB0;                              // 0xBB0
    char _unk0xBB1[0x3];
    int nBB4;                               // 0xBB4
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DA800(void*, void*);   // 0x00000001415DA800
void sub_0000000143F6F410(Object_143F6F410*);   // 0x0000000143F6F410

// 0x0000000143F6E530
void sub_0000000143F6E530(Object_143F6F410* pArg1, Object_143F6E530* pArg2)
{
    Object_143F6E530* pLocal1 = pArg2;
    Object_143F6E530_1 tLocal2;
    Object_143F6E530_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"QuestLogPanelMessage", (void*)20)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"SelectQuest", (void*)11))))
    {
        pArg1->bBB0 = *(int*)sub_00000001404C5B80(pArg2) == pArg1->nBB4;
        Object_1415B7850* pLocal5 = (Object_1415B7850*)sub_0000000140366710(pArg1, (void*)"Socket");
        if (pLocal5)
            sub_00000001415B7850(pLocal5, pArg1->bBB0);
        return;
    }
    sub_00000001415DA800(pArg1, pArg2);
    sub_0000000143F6F410(pArg1);
}
