// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F6CA70;
struct Object_143F6CA70_1;
struct Object_143F6CA70_2;
struct Object_143F6CA70_3;
struct Object_143F6E0C0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F6CA70_3
{
    void* _unk0x00[38];
    short _unk0x130;
    unsigned char n132;                     // 0x132
    char _unk0x133;
    int n134;                               // 0x134
    void* _unk0x138[1];
};
struct Object_143F6CA70_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x10];
    int n14;                                // 0x14
};
struct Object_143F6CA70_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
};
struct Object_143F6CA70
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct Object_140356B90
{
    void* _unk0x00[36];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014040CB30(void*, void*);   // 0x000000014040CB30
bool sub_0000000140536DC0();   // 0x0000000140536DC0
void sub_00000001405784B0(int, void*);   // 0x00000001405784B0
int sub_0000000140579C80(int);   // 0x0000000140579C80
void* sub_000000014065CA70(int);   // 0x000000014065CA70
void* sub_0000000143F6CD50(void*, int);   // 0x0000000143F6CD50
bool sub_0000000143F6CDB0(void*);   // 0x0000000143F6CDB0
bool sub_0000000143F6E0C0(Object_143F6E0C0*);   // 0x0000000143F6E0C0

// 0x0000000143F6CA70
void sub_0000000143F6CA70(Object_143F6CA70* pArg1)
{
    if (sub_0000000140336790() && sub_0000000140536DC0() || sub_0000000143F6CDB0(pArg1))
        return;
    int nLocal1 = -1;
    if (sub_0000000140579C80(pArg1->n168) != -1)
        nLocal1 = sub_0000000140579C80(pArg1->n168);
    else
    {
        unsigned char nLocal2 = 0;
        for (int nLocal3 = 0; nLocal3 < 41; ++nLocal3)
        {
            Object_143F6CA70_1* pLocal4 = (Object_143F6CA70_1*)sub_000000014065CA70(nLocal3);
            if (pLocal4->n03 == pArg1->n168 && pLocal4->n00)
            {
                Object_143F6E0C0* pLocal5 = (Object_143F6E0C0*)sub_0000000143F6CD50(pArg1, pLocal4->n01);
                if (pLocal5 && sub_0000000143F6E0C0(pLocal5))
                {
                    nLocal2 = 1;
                    break;
                }
            }
        }
        for (int nLocal6 = 0; nLocal6 < 41; ++nLocal6)
        {
            Object_143F6CA70_2* pLocal7 = (Object_143F6CA70_2*)sub_000000014065CA70(nLocal6);
            if (pLocal7->n03 == pArg1->n168 && pLocal7->n00)
            {
                Object_143F6CA70_3 tLocal8;
                sub_00000001405784B0(pLocal7->n14, &tLocal8);
                if (tLocal8.n132 || tLocal8.n134 == 0)
                {
                    nLocal1 = pLocal7->n01;
                    break;
                }
                else if (tLocal8.n134 == 3 && !nLocal2)
                {
                    nLocal1 = pLocal7->n01;
                    break;
                }
            }
        }
    }
    if (nLocal1 != -1)
    {
        Object_140356B90 tLocal9;
        sub_0000000140355A80(&tLocal9, sub_000000014035B680_Arg((void*)"QuestLogPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"SelectQuest", (void*)11));
        ((UISystem*)sub_000000014040CB30(&tLocal9, &nLocal1))->Broadcast();
        sub_0000000140356B90(&tLocal9);
    }
}
