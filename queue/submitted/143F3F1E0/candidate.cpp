// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F3F1E0;
struct Object_143F3F1E0_1;
struct Object_143F3F1E0_2;
struct Object_143F3F1E0_2
{
    char _unk0x00[0x90];
};
struct Object_143F3F1E0_1
{
    char _unk0x00[0x90];
};
struct Object_143F3F1E0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_0000000143F38800(void*, void*);   // 0x0000000143F38800
void sub_0000000143F38C30(void*);   // 0x0000000143F38C30
void sub_0000000143F3F3C0(void*);   // 0x0000000143F3F3C0

// 0x0000000143F3F1E0
void sub_0000000143F3F1E0(void* pArg1, Object_143F3F1E0* pArg2)
{
    Object_143F3F1E0* pLocal1 = pArg2;
    Object_143F3F1E0_1 tLocal2;
    Object_143F3F1E0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"LootFilterModalMessage", (void*)22)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"DeleteRule", (void*)10))))
    {
        sub_0000000143F3F3C0(pArg1);
        sub_0000000143F38C30(pArg1);
        return;
    }
    sub_0000000143F38800(pArg1, pArg2);
}
