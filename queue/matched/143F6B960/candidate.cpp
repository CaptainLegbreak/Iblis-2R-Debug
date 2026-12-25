// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F6B960;
struct Object_143F6B960_1;
struct Object_143F6B960_2;
struct Object_143F6BDD0;
struct UISystem;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F6B960_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
};
struct Object_143F6B960_1
{
    void* _unk0x00[18];
};
struct Object_143F6B960
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F6BDD0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_000000014065CA70(int);   // 0x000000014065CA70
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000143EF6BC0(void*, void*);   // 0x0000000143EF6BC0
bool sub_0000000143F6BDD0(Object_143F6BDD0*, int*);   // 0x0000000143F6BDD0
void sub_0000000143F6BEE0(void*, int);   // 0x0000000143F6BEE0
void sub_0000000143F6C070(void*);   // 0x0000000143F6C070
void sub_0000000143F6C1F0(void*, int);   // 0x0000000143F6C1F0
bool sub_0000000143F6CDB0(void*);   // 0x0000000143F6CDB0

// 0x0000000143F6B960
void sub_0000000143F6B960(Object_143F6BDD0* pArg1, Object_143F6B960* pArg2)
{
    Object_143F6B960* pLocal1 = pArg2;
    Object_143F6B960_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"QuestLogPanelMessage", (void*)20)))
    {
        Object_143F6B960_2* pLocal3;
        int nLocal4;
        int nLocal5;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xCEB2CC255C18D304ULL:
            sub_0000000143F6C1F0(pArg1, *(int*)sub_00000001404C5B80(pArg2));
            break;
            break;
        case 0x6C783B699E2539D1ULL:
            if (sub_0000000143F6BDD0(pArg1, &nLocal5))
                sub_0000000143F6BEE0(pArg1, nLocal5);
            break;
        case 0x5E8250FB85D64C23ULL:
            sub_00000001404035E0(14, 1);
            break;
        case 0xC7AA6F2D755A350DULL:
            sub_0000000143F6C070(pArg1);
            break;
        case 0xF8CF9661C23D4267ULL:
            nLocal4 = *(int*)sub_00000001404C5B80(pArg2);
            pLocal3 = (Object_143F6B960_2*)sub_000000014065CA70(nLocal4);
            if (!sub_0000000143F6CDB0(pArg1) && pLocal3 && pLocal3->n03 == pArg1->n168)
            {
                Object_140356B90 tLocal6;
                void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"QuestLogPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"SelectQuest", (void*)11));
                ((UISystem*)sub_0000000143EF6BC0(pLocal7, &pLocal3->n01))->Broadcast();
                sub_0000000140356B90(&tLocal6);
            }
        }
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
