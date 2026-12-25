// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406BC0E0;
struct Object_1406BC0E0_1;
struct Object_1406BC0E0_2;
struct Object_1406BC0E0_3;
struct Object_1406BC0E0_4;
struct Object_1406BC0E0_5;
struct Object_1406BC0E0_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1406BC0E0_4
{
    char _unk0x00[0x90];
};
struct Object_1406BC0E0_3
{
    char _unk0x00[0x90];
};
struct Object_1406BC0E0_2
{
    char _unk0x00[0x90];
};
struct Object_1406BC0E0_1
{
    char _unk0x00[0x90];
};
struct Object_1406BC0E0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014069EDC0(unsigned char);   // 0x000000014069EDC0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70

// 0x00000001406BC0E0
void sub_00000001406BC0E0(void* pArg1, Object_1406BC0E0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1406BC0E0* pLocal2 = pArg2;
    Object_1406BC0E0_1 tLocal3;
    Object_1406BC0E0_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal4, (void*)"YouDiedModalMessage", (void*)19)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"Continue", (void*)8))))
    {
        sub_000000014069EDC0(0);
        nLocal1 = 1;
    }
    else
    {
        Object_1406BC0E0* pLocal6 = pArg2;
        Object_1406BC0E0_3 tLocal7;
        Object_1406BC0E0_4 tLocal8;
        void* pLocal9;
        if (sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal8, (void*)"InputMessage", (void*)12)) && (pLocal9 = &pArg2->n88, sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal7, (void*)"ControllerActionBegin", (void*)21))))
        {
            Object_1406BC0E0_5* pLocal10 = (Object_1406BC0E0_5*)sub_0000000140699530(pArg2);
            switch (pLocal10->n10)
            {
            case 0:
            case 9:
            case 10:
            case 23:
                sub_000000014069EDC0(0);
                nLocal1 = 1;
                break;
            default:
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
