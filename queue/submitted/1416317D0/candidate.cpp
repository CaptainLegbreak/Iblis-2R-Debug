// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416317D0;
struct Object_1416317D0
{
    void* _unk0x00[3];
};

void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416317D0
void sub_00000001416317D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014069D660(pArg1, (void*)"Prompt");
    if (pLocal1)
    {
        Object_1416317D0 tLocal2;
        from_c_str(&tLocal2, pArg2);
        sub_00000001415D8460(pLocal1, &tLocal2);
    }
}
