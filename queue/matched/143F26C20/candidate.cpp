// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F26C20;
struct Object_143F26C20_1;
struct Object_143F26C20_2;
struct Object_143F26C20_3;
struct Object_143F26C20_3
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
};
struct Object_143F26C20_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F26C20_1
{
    char _unk0x00[0x90];
};
struct Object_143F26C20
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0

// 0x0000000143F26C20
bool sub_0000000143F26C20(Object_143F26C20_3* pArg1, Object_143F26C20* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg2->n88;
    Object_143F26C20_1 tLocal3;
    Object_143F26C20_2* pLocal4;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"ControllerActionBegin", (void*)21)) && sub_00000001415B5DE0(pArg1) && (pLocal4 = (Object_143F26C20_2*)sub_0000000140699530(pArg2))->n10 == 22 && pArg1->p178)
    {
        void* pLocal5 = pArg1->p178;
        sub_00000001416872D0(pLocal5, 1, 0, 2);
        sub_000000014158F900();
        bLocal1 = true;
    }
    return bLocal1;
}
