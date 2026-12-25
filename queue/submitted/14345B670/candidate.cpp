// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345B670;
struct Object_14345B670_1;
struct Object_14345B670_1
{
    void* _unk0x00[2];
};
struct Object_14345B670
{
    void* _unk0x00[2];
};

extern void* g_000000014B079BC0;   // 0x000000014B079BC0
void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
void* sub_00000001434251B0(void*, void*, void*);   // 0x00000001434251B0
void* sub_0000000143425350(void*);   // 0x0000000143425350
void* sub_0000000143451F40(void*, void*);   // 0x0000000143451F40
char sub_000000014345AA20(int);   // 0x000000014345AA20
void* sub_000000014345BD80(void*);   // 0x000000014345BD80

// 0x000000014345B670
void sub_000000014345B670(void* pArg1, int* pArg2)
{
    if (sub_000000014345AA20(*pArg2))
        return;
    sub_000000014345BD80(g_000000014B079BC0);
    Object_14345B670 tLocal1;
    Object_14345B670* pLocal2 = &tLocal1;
    Object_14345B670_1 tLocal3;
    tLocal3 = *(Object_14345B670_1*)sub_0000000143451F40(pLocal2, pArg1);
    Object_14345B670_1 tLocal4;
    tLocal4 = tLocal3;
    sub_00000001434251B0(g_000000014B079BC0, &tLocal4, pArg2);
    unsigned char* pLocal5 = (unsigned char*)sub_0000000143425350(g_000000014B079BC0);
    while (pLocal5 = (unsigned char*)sub_0000000140AD1FB0(pLocal5, 47))
    {
        *pLocal5 = 92;
    }
}
