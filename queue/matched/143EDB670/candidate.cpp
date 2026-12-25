// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDB670;
struct Object_143EDB670_1;
struct Object_143EDB670_2;
struct Object_143EDB670_3;
struct Object_143EDB670_4;
struct Object_143EDB670_4
{
    char _unk0x00[0x10];
};
struct Object_143EDB670_3
{
    char _unk0x00[0x220];
};
struct Object_143EDB670_2
{
    char _unk0x00[0x180];
};
struct Object_143EDB670_1
{
    char _unk0x00[0x210];
    unsigned char n210;                     // 0x210
};
struct Object_143EDB670
{
    char _unk0x00[0x220];
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386350(void*);   // 0x0000000140386350
void* sub_0000000140387B60(void*, void*);   // 0x0000000140387B60
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
float sub_0000000140F824A0(void*);   // 0x0000000140F824A0
void* sub_0000000140FA8FC0(void*, char*);   // 0x0000000140FA8FC0
bool sub_0000000140FA90D0(char*);   // 0x0000000140FA90D0
void* sub_00000001415C2970(void*, void*);   // 0x00000001415C2970
void* sub_0000000143C53690(void*);   // 0x0000000143C53690
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
void* sub_0000000143C699B0(void*);   // 0x0000000143C699B0
void* sub_0000000143C9A5B0(void*);   // 0x0000000143C9A5B0
bool sub_0000000143D0D780(void*);   // 0x0000000143D0D780

// 0x0000000143EDB670
void sub_0000000143EDB670(Object_143EDB670_1* pArg1)
{
    void* pLocal1 = nullptr;
    if (sub_0000000143C64AB0(&pLocal1))
    {
        Object_143EDB670 tLocal2;
        sub_00000001415C2970(&pArg1->n210, sub_0000000140FA8FC0(&tLocal2, (char*)sub_000000014033DC20(sub_0000000143C677E0(pLocal1))));
        sub_0000000140386350(&tLocal2);
    }
    else if (sub_0000000140336690())
    {
        Object_143EDB670_2 tLocal3;
        sub_0000000143C53690(&tLocal3);
        if (sub_0000000143D0D780(sub_0000000143C699B0(&tLocal3)))
        {
            Object_143EDB670_3 tLocal4;
            sub_00000001415C2970(&pArg1->n210, sub_0000000140FA8FC0(&tLocal4, (char*)sub_000000014033DC20(sub_0000000143C677E0(sub_0000000143C9A5B0(sub_0000000143C699B0(&tLocal3))))));
            sub_0000000140386350(&tLocal4);
        }
        sub_0000000140F824A0(&tLocal3);
    }
    if (!sub_00000001403975D0(&pArg1->n210) && !sub_0000000140FA90D0((char*)sub_000000014033DC20(&pArg1->n210)))
    {
        Object_143EDB670_4 tLocal5;
        Object_143EDB670_4* pLocal6 = &tLocal5;
        sub_0000000140387B60(&pArg1->n210, sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"CensorGameNameAndPassword")));
    }
}
