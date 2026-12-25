// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF4A30;
struct Object_143FF4A30_1;
struct Object_143FF4A30_2;
struct Object_143FF4A30_3;
struct Object_143FF4A30_3
{
    char _unk0x00[0x90];
};
struct Object_143FF4A30_2
{
    char _unk0x00[0x90];
};
struct Object_143FF4A30_1
{
    char _unk0x00[0x90];
};
struct Object_143FF4A30
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000141632370(void*, void*);   // 0x0000000141632370
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143FF4E30(void*, void*);   // 0x0000000143FF4E30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FF4A30
void sub_0000000143FF4A30(void* pArg1, Object_143FF4A30* pArg2)
{
    Object_143FF4A30* pLocal1 = pArg2;
    Object_143FF4A30_1 tLocal2;
    Object_143FF4A30_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"ModalMessage", (void*)12)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"Confirm", (void*)7))))
        return;
    bool bLocal5 = false;
    Object_143FF4A30* pLocal6 = pArg2;
    Object_143FF4A30_3 tLocal7;
    if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"InputMessage", (void*)12)))
        bLocal5 = sub_0000000143FF4E30(pArg1, pArg2);
    if (bLocal5)
    {
        sub_000000014158F900();
        return;
    }
    sub_0000000141632370(pArg1, pArg2);
}
