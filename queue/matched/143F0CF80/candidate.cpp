// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F0CF80;
struct Object_143F0CF80_1;
struct Object_143F0CF80_2;
struct Object_143F0CF80_2
{
    char _unk0x00[0x90];
};
struct Object_143F0CF80_1
{
    char _unk0x00[0x90];
};
struct Object_143F0CF80
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_0000000143EDCC90(void*, void*);   // 0x0000000143EDCC90
void sub_0000000143F0D150(void*);   // 0x0000000143F0D150

// 0x0000000143F0CF80
void sub_0000000143F0CF80(void* pArg1, Object_143F0CF80* pArg2)
{
    sub_0000000143EDCC90(pArg1, pArg2);
    Object_143F0CF80* pLocal1 = pArg2;
    Object_143F0CF80_1 tLocal2;
    Object_143F0CF80_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"OptionsPanelMessage", (void*)19)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"SetPrivateGameSecurityMode", (void*)26))))
        sub_0000000143F0D150(pArg1);
}
