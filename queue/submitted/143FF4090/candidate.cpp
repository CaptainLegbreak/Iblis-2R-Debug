// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143FF4090;
struct Object_143FF4090_1;
struct Object_143FF4090_2;
struct Object_143FF4090_3;
struct UISystem;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143FF4090_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143FF4090_2
{
    void* _unk0x00[18];
};
struct Object_143FF4090_1
{
    void* _unk0x00[18];
};
struct Object_143FF4090
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140699530(void*);   // 0x0000000140699530
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70

// 0x0000000143FF4090
void sub_0000000143FF4090(void* pArg1, Object_143FF4090* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143FF4090* pLocal2 = pArg2;
    Object_143FF4090_1 tLocal3;
    Object_143FF4090_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"KeyDown", (void*)7))))
    {
        Object_143FF4090_3* pLocal6 = (Object_143FF4090_3*)sub_0000000140699530(pArg2);
        Object_140356B90 tLocal7;
        Object_140356B90 tLocal8;
        Unk_14010F420_UI* pLocal9;
        void* pLocal10;
        void* pLocal11;
        switch (pLocal6->n10)
        {
        case 82:
            pLocal11 = sub_0000000140355A80(&tLocal8, sub_000000014035B680_Arg((void*)"CharacterSelect", (void*)15), sub_000000014035B680_Arg((void*)"LoadCharacter", (void*)13));
            ((UISystem*)sub_0000000140390D80(pLocal11, (void*)"0"))->Broadcast();
            sub_0000000140356B90(&tLocal8);
            nLocal1 = 1;
            break;
        case 78:
            pLocal10 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"CharacterSelect", (void*)15), sub_000000014035B680_Arg((void*)"LoadCharacter", (void*)13));
            ((UISystem*)sub_0000000140390D80(pLocal10, (void*)"1"))->Broadcast();
            sub_0000000140356B90(&tLocal7);
            nLocal1 = 1;
            break;
        case 72:
            pLocal9 = GetPropertyStore();
            if (sub_000000014040C970(pLocal9, (void*)-1935634207388930243LL))
            {
                Object_140356B90 tLocal12;
                void* pLocal13 = sub_0000000140355A80(&tLocal12, sub_000000014035B680_Arg((void*)"CharacterSelect", (void*)15), sub_000000014035B680_Arg((void*)"LoadCharacter", (void*)13));
                ((UISystem*)sub_0000000140390D80(pLocal13, (void*)"2"))->Broadcast();
                sub_0000000140356B90(&tLocal12);
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
