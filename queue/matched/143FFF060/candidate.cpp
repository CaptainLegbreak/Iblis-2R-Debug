// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFF060;
struct Object_143FFF060_1;
struct Object_143FFF060_1
{
    char _unk0x00[0x90];
};
struct Object_143FFF060
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_0000000143C65690();   // 0x0000000143C65690

// 0x0000000143FFF060
void sub_0000000143FFF060(void* pArg1, Object_143FFF060* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg2->n88;
    Object_143FFF060_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
    {
        sub_0000000143C65690();
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
