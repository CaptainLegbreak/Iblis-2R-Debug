// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367D6A0;
struct Object_14367D6A0_1;
struct Object_1436A8500;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_14367D6A0_1
{
    char _unk0x00[0x30];
    Object_14367D6A0* p30;                  // 0x30
    void* ap38[1];                          // 0x38
};
struct Object_14367D6A0
{
    char _unk0x00[0xE48];
    Object_14367D6A0_1* pE48;               // 0xE48
    void* pE50;                             // 0xE50
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

void sub_00000001436724A0(void*, void*, int);   // 0x00000001436724A0
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0

// 0x000000014367D6A0
int sub_000000014367D6A0(Object_14367D6A0* pArg1, void** pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1->pE50;
    Object_14367D6A0_1* pLocal3 = pArg1->pE48;
    if (pLocal3)
    {
        pArg2[0] = pLocal3->ap38[0];
        pLocal3->p30 = pArg1;
        nLocal1 = 1;
    }
    else
    {
        Object_1436A8500 tLocal4;
        long long nLocal5 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)sub_00000001436A8500(&tLocal4), *(Object_1436A85E0_Arg2*)pLocal2);
        long long nLocal6;
        if (nLocal5 < 3)
            nLocal6 = 0;
        else if (nLocal5 <= 50)
            nLocal6 = nLocal5 / 3;
        else if (nLocal5 <= 250)
            nLocal6 = 50;
        else
            nLocal6 = 200;
        sub_00000001436724A0(pArg1, (void*)nLocal6, 1);
    }
    return nLocal1;
}
