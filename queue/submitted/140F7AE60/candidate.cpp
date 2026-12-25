// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F7AE60;
struct Object_140F7AE60_1;
struct Object_140F7AE60_1
{
    char _unk0x00[0x28];
};
struct Object_140F7AE60
{
    char _unk0x00[0x10];
};

void sub_00000001403FCA60(void*);   // 0x00000001403FCA60
void sub_00000001405DF240(void*, void*);   // 0x00000001405DF240
void* sub_0000000140F7A410(void*, void*);   // 0x0000000140F7A410
void* sub_0000000140F7EB10(void*);   // 0x0000000140F7EB10
void* sub_0000000140F7F710(void*, void*);   // 0x0000000140F7F710

// 0x0000000140F7AE60
void* sub_0000000140F7AE60(void* pArg1, void* pArg2)
{
    Object_140F7AE60 tLocal1;
    Object_140F7AE60* pLocal2 = &tLocal1;
    Object_140F7AE60_1 tLocal3;
    void* pLocal4 = sub_0000000140F7A410(&tLocal3, sub_0000000140F7F710(pLocal2, sub_0000000140F7EB10(pArg2)));
    sub_00000001405DF240(pLocal4, pArg1);
    sub_00000001403FCA60(&tLocal3);
    return pArg1;
}
