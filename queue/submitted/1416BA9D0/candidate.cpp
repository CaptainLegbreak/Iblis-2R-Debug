// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416BA9D0;
struct Object_1416BA9D0_1;
struct Object_1416BA9D0_1
{
    char _unk0x00[0x90];
};
struct Object_1416BA9D0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001416858A0(void*, void*);   // 0x00000001416858A0
bool sub_00000001416BAC00(void*);   // 0x00000001416BAC00

// 0x00000001416BA9D0
void sub_00000001416BA9D0(void* pArg1, Object_1416BA9D0* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg2->n88;
    Object_1416BA9D0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"RightMouseButtonDown", (void*)20)))
        bLocal1 = sub_00000001416BAC00(pArg1);
    if (bLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001416858A0(pArg1, pArg2);
}
