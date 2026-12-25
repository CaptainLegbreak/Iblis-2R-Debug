// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F38800;
struct Object_143F38800_1;
struct Object_143F38800_2;
struct Object_143F38800_3;
struct Object_143F38800_4;
struct Object_143F38800_5;
struct Object_143F38800_6;
struct Object_143F38800_7;
struct Object_143F38800_7
{
    char _unk0x00[0x90];
};
struct Object_143F38800_6
{
    char _unk0x00[0x90];
};
struct Object_143F38800_5
{
    char _unk0x00[0x90];
};
struct Object_143F38800_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F38800_3
{
    char _unk0x00[0x90];
};
struct Object_143F38800_2
{
    char _unk0x00[0x90];
};
struct Object_143F38800_1
{
    char _unk0x00[0x90];
};
struct Object_143F38800
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_0000000143F38C30(void*);   // 0x0000000143F38C30

// 0x0000000143F38800
void sub_0000000143F38800(void* pArg1, Object_143F38800* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F38800* pLocal2 = pArg2;
    Object_143F38800_1 tLocal3;
    Object_143F38800_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal4, (void*)"ModalMessage", (void*)12)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"Dismiss", (void*)7))))
        nLocal1 = 1;
    Object_143F38800* pLocal6 = pArg2;
    Object_143F38800_3 tLocal7;
    if (sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal7, (void*)"InputMessage", (void*)12)))
    {
        Object_143F38800_4* pLocal8 = (Object_143F38800_4*)sub_0000000140699530(pArg2);
        void* pLocal9 = &pArg2->n88;
        Object_143F38800_5 tLocal10;
        if (sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal10, (void*)"ControllerActionBegin", (void*)21)) && pLocal8->n10 == 23)
            nLocal1 = 1;
    }
    Object_143F38800* pLocal11 = pArg2;
    Object_143F38800_6 tLocal12;
    Object_143F38800_7 tLocal13;
    void* pLocal14;
    if (sub_00000001403670A0(pLocal11, sub_000000014035B680(&tLocal13, (void*)"SystemMessage", (void*)13)) && (pLocal14 = &pArg2->n88, sub_00000001403670A0(pLocal14, sub_000000014035B680(&tLocal12, (void*)"InputMethodChanged", (void*)18))))
    {
        sub_0000000143F38C30(pArg1);
        return;
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        sub_0000000143F38C30(pArg1);
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
