// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140367C30;
struct Object_140367C30_1;
struct Object_140367C30_2;
struct Object_140367C30_3;
struct Object_140367C30_4;
struct Object_140367C30_5;
struct Object_140367C30_6;
struct Object_140367C30_7;
struct Object_140367C30_7
{
    void* _unk0x00[2];
};
struct Object_140367C30_6
{
    void* _unk0x00[3];
};
struct Object_140367C30_5
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140367C30_4
{
    void* _unk0x00[2];
};
struct Object_140367C30_3
{
    void* _unk0x00[2];
};
struct Object_140367C30_2
{
    void* _unk0x00[2];
};
struct Object_140367C30_1
{
    void* _unk0x00[2];
};
struct Object_140367C30
{
    void* _unk0x00[4];
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001403859F0(void*, void*);   // 0x00000001403859F0
void* sub_0000000140385A40(void*);   // 0x0000000140385A40
void sub_0000000140387600(void*);   // 0x0000000140387600
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140387F30(void*, void*);   // 0x0000000140387F30
// iblis: differs this caller does not show the class behind the pointer
void* UnitGetCenterRoom();   // 0x000000014039E720
void* sub_0000000140A2A2E0(void*);   // 0x0000000140A2A2E0
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60

// 0x0000000140367C30
void* sub_0000000140367C30(void* pArg1)
{
    Object_140367C30 tLocal1;
    sub_0000000140385A40(&tLocal1);
    Object_140367C30_1 tLocal2;
    sub_0000000140384160_Arg(&tLocal2, D2HDGetHDRendererOn() ? (void*)"true" : (void*)"false");
    Object_140367C30_2 tLocal3;
    sub_0000000140384160_Arg(&tLocal3, (void*)"GameSettings.HDRenderer");
    sub_0000000140387BE0(sub_0000000140387F30(&tLocal1, &tLocal3), &tLocal2);
    Object_140367C30_3 tLocal4;
    sub_0000000140384160_Arg(&tLocal4, sub_0000000140367FA0(sub_0000000140367E00()));
    Object_140367C30_4 tLocal5;
    sub_0000000140384160_Arg(&tLocal5, (void*)"GameSettings.CurrentCharacter");
    sub_0000000140387BE0(sub_0000000140387F30(&tLocal1, &tLocal5), &tLocal4);
    Object_140367C30_5* pLocal6 = (Object_140367C30_5*)UnitGetCenterRoom();
    if (pLocal6)
    {
        void* pLocal7 = pLocal6->p18;
        if (pLocal7)
        {
            Object_140367C30_6 tLocal8;
            sub_0000000140384160_Arg(&tLocal8, sub_0000000140A2A2E0(pLocal7));
            Object_140367C30_7 tLocal9;
            sub_0000000140384160_Arg(&tLocal9, (void*)"GameSettings.CurrentPreset");
            sub_0000000140387BE0(sub_0000000140387F30(&tLocal1, &tLocal9), &tLocal8);
        }
    }
    sub_00000001403859F0(pArg1, &tLocal1);
    sub_0000000140387600(&tLocal1);
    return pArg1;
}
