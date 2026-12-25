// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143EDE0D0)(void*, void*, int);
struct Object_143EDE0D0;
struct Object_143EDE0D0_1;
struct Object_143EDE0D0_1
{
    char _unk0x00[0x20];
    Fn_143EDE0D0 p20;                       // 0x20
};
struct Object_143EDE0D0
{
    Object_143EDE0D0_1* p00;                // 0x00
    char _unk0x08[0x88];
    void* p90;                              // 0x90
};

int sub_000000014041E750(void*);   // 0x000000014041E750
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143EDE0D0
void sub_0000000143EDE0D0(Object_143EDE0D0* pArg1, void* pArg2)
{
    if (pArg1->p90)
    {
        Fn_143EDE0D0 pLocal1 = pArg1->p00->p20;
        int nLocal2 = sub_000000014041E750(pArg1->p90);
        pLocal1(pArg1, pArg2, nLocal2);
    }
}
