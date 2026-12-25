// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF7440;
struct Object_143FF7440
{
    char _unk0x00[0x169];
    unsigned char n169;                     // 0x169
};

extern bool g_000000014B84D2DC;   // 0x000000014B84D2DC
extern float g_000000014B84D2E0;   // 0x000000014B84D2E0
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void sub_00000001415F20C0(void*);   // 0x00000001415F20C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143FF7860(void*, void*);   // 0x0000000143FF7860
void sub_0000000143FF8770(void*, float);   // 0x0000000143FF8770
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143FF8810(void*);   // 0x0000000143FF8810

// 0x0000000143FF7440
void sub_0000000143FF7440(Object_143FF7440* pArg1)
{
    pArg1->n169 = 0;
    void* pLocal1 = sub_0000000143FF7860(pArg1, (void*)"Credits");
    if (pLocal1)
    {
        if (g_000000014B84D2DC)
        {
            sub_0000000143FF8770(pLocal1, g_000000014B84D2E0);
            g_000000014B84D2DC = false;
        }
        else
            sub_0000000143FF8810(pLocal1);
    }
    sub_000000014158EFA0(false);
    sub_00000001415F20C0(pArg1);
}
