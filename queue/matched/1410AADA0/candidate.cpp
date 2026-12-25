// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410AADA0;
struct Object_1410AADA0_1;
struct Object_1410AADA0_2;
struct Object_1410EAE50_Arg3;
struct Object_141100B00;
struct Object_1410EAE50_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1410AADA0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1410AADA0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1410AADA0
{
    void* _unk0x00[2];
};
struct Object_141100B00
{
    void* _unk0x00[2];
};

void* sub_00000001410EAE50(void*, void*, Object_1410EAE50_Arg3);   // 0x00000001410EAE50
void* sub_0000000141100B00(Object_141100B00*, void*, float*);   // 0x0000000141100B00
void* sub_0000000141124980(void*);   // 0x0000000141124980
void* sub_00000001411284D0(void*);   // 0x00000001411284D0
void* sub_0000000141129C40(void*);   // 0x0000000141129C40
void* sub_0000000141131790(void*);   // 0x0000000141131790

// 0x00000001410AADA0
int sub_00000001410AADA0(void* pArg1, void* pArg2, float fArg3, float fArg4)
{
    int nLocal1 = 0;
    if (sub_0000000141131790(pArg2) > (void*)1)
    {
        float fLocal2 = fArg4 * fArg3;
        float fLocal3 = 0.0f;
        Object_141100B00 tLocal4;
        Object_1410AADA0 tLocal5;
        tLocal5 = *(Object_1410AADA0*)sub_0000000141100B00(&tLocal4, &fLocal3, &fLocal2);
        Object_1410AADA0 tLocal6;
        tLocal6 = tLocal5;
        void* pLocal7 = sub_00000001411284D0(pArg2);
        void* pLocal8 = sub_0000000141124980(pArg2);
        Object_1410AADA0_1* pLocal9 = (Object_1410AADA0_1*)sub_00000001410EAE50(pLocal8, pLocal7, *(Object_1410EAE50_Arg3*)(&tLocal6));
        nLocal1 = pLocal9->n04;
    }
    else
        nLocal1 = ((Object_1410AADA0_2*)sub_0000000141129C40(pArg2))->n04;
    return nLocal1;
}
