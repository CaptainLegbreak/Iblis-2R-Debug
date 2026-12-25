// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F7B100;
struct Object_140F7B100_1;
struct Object_140F7B100_1
{
    char _unk0x00[0x28];
};
struct Object_140F7B100
{
    void* _unk0x00[3];
};

void sub_00000001403FCA60(void*);   // 0x00000001403FCA60
void sub_00000001405DF240(void*, void*);   // 0x00000001405DF240
void* sub_0000000140F7AA70(void*, void*);   // 0x0000000140F7AA70
void* sub_0000000140F7EB20(void*);   // 0x0000000140F7EB20
void* sub_0000000140F7FD40(void*, void*);   // 0x0000000140F7FD40

// 0x0000000140F7B100
void* sub_0000000140F7B100(void* pArg1, void* pArg2)
{
    Object_140F7B100 tLocal1;
    Object_140F7B100* pLocal2 = &tLocal1;
    Object_140F7B100_1 tLocal3;
    void* pLocal4 = sub_0000000140F7AA70(&tLocal3, sub_0000000140F7FD40(pLocal2, sub_0000000140F7EB20(pArg2)));
    sub_00000001405DF240(pLocal4, pArg1);
    sub_00000001403FCA60(&tLocal3);
    return pArg1;
}
