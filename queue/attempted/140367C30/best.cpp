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
void* Arg_140384160(void*, void*);   // 0x0000000140384160
void* sub_00000001403859F0(void*, void*);   // 0x00000001403859F0
void* sub_0000000140385A40(void*);   // 0x0000000140385A40
void sub_0000000140387600(void*);   // 0x0000000140387600
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
void* sub_0000000140387F30(void*, void*);   // 0x0000000140387F30
void* sub_000000014039E720();   // 0x000000014039E720
void* sub_0000000140A2A2E0(void*);   // 0x0000000140A2A2E0
bool sub_0000000140FFCA60();   // 0x0000000140FFCA60

// 0x0000000140367C30
void* sub_0000000140367C30(void* pArg1)
{
    Object_140367C30 tLocal1;
    sub_0000000140385A40(&tLocal1);
    Object_140367C30_1 tLocal2;
    Arg_140384160(&tLocal2, sub_0000000140FFCA60() ? (void*)"true" : (void*)"false");
    Object_140367C30_2 tLocal3;
    Arg_140384160(&tLocal3, (void*)"GameSettings.HDRenderer");
    sub_0000000140387BE0(sub_0000000140387F30(&tLocal1, &tLocal3), &tLocal2);
    Object_140367C30_3 tLocal4;
    Arg_140384160(&tLocal4, sub_0000000140367FA0(sub_0000000140367E00()));
    Object_140367C30_4 tLocal5;
    Arg_140384160(&tLocal5, (void*)"GameSettings.CurrentCharacter");
    sub_0000000140387BE0(sub_0000000140387F30(&tLocal1, &tLocal5), &tLocal4);
    Object_140367C30_5* pLocal6 = (Object_140367C30_5*)sub_000000014039E720();
    if (pLocal6)
    {
        void* pLocal7 = pLocal6->p18;
        if (pLocal7)
        {
            Object_140367C30_6 tLocal8;
            Arg_140384160(&tLocal8, sub_0000000140A2A2E0(pLocal7));
            Object_140367C30_7 tLocal9;
            Arg_140384160(&tLocal9, (void*)"GameSettings.CurrentPreset");
            sub_0000000140387BE0(sub_0000000140387F30(&tLocal1, &tLocal9), &tLocal8);
        }
    }
    sub_00000001403859F0(pArg1, &tLocal1);
    sub_0000000140387600(&tLocal1);
    return pArg1;
}
