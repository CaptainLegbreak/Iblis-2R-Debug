// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F58580;
struct Object_143F58580_1;
struct Object_143F58580_2;
struct Object_143F58580_3;
struct Object_143F58580_4;
struct Object_143F58580_4
{
    char _unk0x00[0x90];
};
struct Object_143F58580_3
{
    char _unk0x00[0x90];
};
struct Object_143F58580_2
{
    char _unk0x00[0x90];
};
struct Object_143F58580_1
{
    char _unk0x00[0x90];
};
struct Object_143F58580
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699560(void*);   // 0x0000000140699560
void sub_00000001415DA800(void*, void*);   // 0x00000001415DA800
void sub_0000000143F587E0(void*, unsigned char);   // 0x0000000143F587E0

// 0x0000000143F58580
void sub_0000000143F58580(void* pArg1, Object_143F58580* pArg2)
{
    Object_143F58580* pLocal1 = pArg2;
    Object_143F58580_1 tLocal2;
    Object_143F58580_2 tLocal3;
    Object_143F58580_3 tLocal4;
    void* pLocal5;
    void* pLocal6;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)) && ((pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal3, (void*)"BindingDown", (void*)11))) || (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal2, (void*)"BindingUp", (void*)9)))) && *(int*)sub_0000000140699560(pArg2) == 35)
    {
        void* pLocal7 = &pArg2->n88;
        Object_143F58580_4 tLocal8;
        sub_0000000143F587E0(pArg1, sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal8, (void*)"BindingDown", (void*)11)));
    }
    sub_00000001415DA800(pArg1, pArg2);
}
