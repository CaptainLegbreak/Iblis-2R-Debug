// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F926B0;
struct Object_143F926B0_1;
struct Object_143F926B0_2;
struct Object_143F926B0_3;
struct Widget;
struct Object_143F926B0_3
{
    char _unk0x00[0x90];
};
struct Object_143F926B0_2
{
    char _unk0x00[0x90];
};
struct Object_143F926B0_1
{
    char _unk0x00[0x90];
};
struct Object_143F926B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000143F926B0
void sub_0000000143F926B0(Widget* pArg1, Object_143F926B0* pArg2)
{
    Object_143F926B0* pLocal1 = pArg2;
    Object_143F926B0_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"ShowItemsPanelMessage", (void*)21)))
    {
        Object_143F926B0_2 tLocal3;
        void* pLocal4;
        if ((pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal3, (void*)"ResetTimerFiltered", (void*)18))))
        {
            void* pLocal5 = (void*)TIME_GetNanoseconds();
            pArg1->p168 = pLocal5;
        }
        else
        {
            void* pLocal6 = &pArg2->n88;
            Object_143F926B0_3 tLocal7;
            if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"ResetTimerUnfiltered", (void*)20)))
            {
                void* pLocal8 = (void*)TIME_GetNanoseconds();
                pArg1->p170 = pLocal8;
            }
        }
    }
    pArg1->OnMessage(pArg2);
}
