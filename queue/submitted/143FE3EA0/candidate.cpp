// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE3EA0;
struct Object_143FE3EA0_1;
struct Object_143FE3EA0_2;
struct Object_143FE3EA0_3;
struct Object_143FE3EA0_4;
struct Object_143FE3EA0_5;
struct Object_143FE3EA0_5
{
    void* _unk0x00[2];
};
struct Object_143FE3EA0_4
{
    void* _unk0x00[2];
};
struct Object_143FE3EA0_3
{
    void* _unk0x00[2];
};
struct Object_143FE3EA0_2
{
    void* _unk0x00[2];
};
struct Object_143FE3EA0_1
{
    void* _unk0x00[2];
};
struct Object_143FE3EA0
{
    void* _unk0x00[2];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143FE3EA0
void sub_0000000143FE3EA0(void* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    Object_143FE3EA0 tLocal1;
    Object_143FE3EA0* pLocal2 = &tLocal1;
    if (sub_00000001403BD260(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"Expansion"))))
    {
        *pArg2 = 2;
        *pArg3 = 0;
        return;
    }
    Object_143FE3EA0_1 tLocal3;
    Object_143FE3EA0_1* pLocal4 = &tLocal3;
    if (sub_00000001403BD260(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"LadderHardcoreExpansionAbbreviated"))))
    {
        *pArg2 = 2;
        *pArg3 = 1;
        return;
    }
    Object_143FE3EA0_2 tLocal5;
    Object_143FE3EA0_2* pLocal6 = &tLocal5;
    if (sub_00000001403BD260(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"Classic"))))
    {
        *pArg2 = 1;
        *pArg3 = 0;
        return;
    }
    Object_143FE3EA0_3 tLocal7;
    Object_143FE3EA0_3* pLocal8 = &tLocal7;
    if (sub_00000001403BD260(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal8, (void*)"LadderHardcoreClassicAbbreviated"))))
    {
        *pArg2 = 1;
        *pArg3 = 1;
        return;
    }
    Object_143FE3EA0_4 tLocal9;
    Object_143FE3EA0_4* pLocal10 = &tLocal9;
    if (sub_00000001403BD260(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"RotW"))))
    {
        *pArg2 = 3;
        *pArg3 = 0;
        return;
    }
    Object_143FE3EA0_5 tLocal11;
    Object_143FE3EA0_5* pLocal12 = &tLocal11;
    if (sub_00000001403BD260(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal12, (void*)"LadderHardcoreRotWAbbreviated"))))
    {
        *pArg2 = 3;
        *pArg3 = 1;
    }
}
