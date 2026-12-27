// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_143F2E3A0;
struct Object_143F2E3A0_1;
struct Object_143F2E3A0_2;
struct Object_143F2E3A0_3;
struct Object_143F2E3A0_3
{
    char _unk0x00[0x90];
};
struct Object_143F2E3A0_2
{
    char _unk0x00[0x90];
};
struct Object_143F2E3A0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F2E3A0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
int sub_00000001436F0B20(int);   // 0x00000001436F0B20
void sub_0000000143F2EB70(void*);   // 0x0000000143F2EB70
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
bool sub_0000000143FB53E0(void*);   // 0x0000000143FB53E0

// 0x0000000143F2E3A0
bool sub_0000000143F2E3A0(D2UIWidgetStrc* pArg1, Object_143F2E3A0_1* pArg2)
{
    if (!sub_0000000143F31BA0(&pArg1->n168))
        return false;
    bool bLocal1 = false;
    Object_143F2E3A0* pLocal2 = (Object_143F2E3A0*)sub_0000000140699530(pArg2);
    void* pLocal3 = &pArg2->n88;
    Object_143F2E3A0_2 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"KeyDown", (void*)7)) && sub_00000001436F0B20(17))
    {
        if (pLocal2->n10 == 90)
        {
            sub_0000000143FB53E0(sub_0000000143F31C10(&pArg1->n168));
            bLocal1 = true;
        }
    }
    else
    {
        void* pLocal5 = &pArg2->n88;
        Object_143F2E3A0_3 tLocal6;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal6, (void*)"ControllerActionBegin", (void*)21)))
        {
            if (pLocal2->n10 == 22 && sub_00000001415B5DE0(pArg1))
            {
                sub_0000000143F2EB70(pArg1);
                bLocal1 = true;
            }
            else if (pLocal2->n10 == 21)
            {
                sub_00000001415B5F80(pArg1);
                bLocal1 = true;
            }
            if (pLocal2->n10 == 1)
            {
                sub_0000000143FB53E0(sub_0000000143F31C10(&pArg1->n168));
                bLocal1 = true;
            }
        }
    }
    if (bLocal1)
        sub_000000014158F900();
    return bLocal1;
}
