// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1415F2C40;
struct Object_1415F2C40_1;
struct Object_1415F2C40_2;
struct Object_1415F2C40_3;
struct Object_1415F2C40_4;
struct Object_1415F2C40_5;
struct Object_1415F2C40_6;
struct Object_1415F2C40_6
{
    void* p00;                              // 0x00
};
struct Object_1415F2C40_5
{
    char _unk0x00[0x90];
};
struct Object_1415F2C40_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1415F2C40_3
{
    char _unk0x00[0x90];
};
struct Object_1415F2C40_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_1415F2C40_1
{
    char _unk0x00[0x90];
};
struct Object_1415F2C40
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(void*, void*);   // 0x00000001415E6740
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415F3250(void*, void*);   // 0x00000001415F3250

// 0x00000001415F2C40
void sub_00000001415F2C40(D2UIWidgetStrc* pArg1, Object_1415F2C40* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1415F2C40* pLocal2 = pArg2;
    Object_1415F2C40_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_1415F2C40_2* pLocal4 = (Object_1415F2C40_2*)sub_0000000140699530(pArg2);
        void* pLocal5 = &pArg2->n88;
        Object_1415F2C40_3 tLocal6;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal6, (void*)"LeftMouseButtonDown", (void*)19)))
        {
            Object_1415F2C40_4 tLocal7;
            tLocal7.n00 = pLocal4->n04;
            tLocal7.n04 = pLocal4->n08;
            if (sub_00000001415E72B0(pArg1))
            {
                sub_00000001415F3250(pArg1, (void*)*(long long*)&tLocal7);
                nLocal1 = 1;
            }
        }
        else
        {
            void* pLocal8 = &pArg2->n88;
            Object_1415F2C40_5 tLocal9;
            if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"ControllerActionBegin", (void*)21)) && pLocal4->n10 == 0 && sub_00000001415E72F0(pArg1))
            {
                Object_1415F2C40_6 tLocal10 = {};
                sub_00000001415F3250(pArg1, tLocal10.p00);
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415E6740(pArg1, pArg2);
}
