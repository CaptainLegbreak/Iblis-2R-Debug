// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3D40;
struct Object_143FFB510;
struct Object_143FFB510_1;
struct Object_143FFB510_2;
struct Object_143FFB510_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143FFB510_1
{
    char _unk0x00[0x90];
};
struct Object_143FFB510
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_0000000143FFB870(void*);   // 0x0000000143FFB870
void sub_0000000143FFBAD0(void*);   // 0x0000000143FFBAD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FFB510
void sub_0000000143FFB510(void* pArg1, Object_143FFB510* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg2->n88;
    Object_143FFB510_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
    {
        Object_143FFB510_2* pLocal4 = (Object_143FFB510_2*)sub_0000000140699530(pArg2);
        if (pLocal4->n10 == 23)
        {
            sub_0000000143FFBAD0(pArg1);
            nLocal1 = 1;
        }
        else if (pLocal4->n10 == 0)
        {
            Object_1406A3D40* pLocal5 = (Object_1406A3D40*)sub_00000001406A2C30(pArg1, (void*)"Accept");
            if (pLocal5 && !sub_00000001406A3D40(pLocal5))
                sub_0000000143FFB870(pArg1);
            nLocal1 = 1;
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
