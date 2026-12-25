// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014AAE2520[];   // 0x000000014AAE2520
extern char g_000000014AAE2590[];   // 0x000000014AAE2590
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
bool sub_00000001415A4DE0(void*);   // 0x00000001415A4DE0
void* sub_00000001415A5200(void*);   // 0x00000001415A5200
void sub_00000001415A5470(void*);   // 0x00000001415A5470

// 0x000000014159C940
void* sub_000000014159C940(void* pArg1)
{
    if (!sub_00000001415A4DE0(g_000000014AAE2520))
    {
        void* pLocal1;
        sub_0000000140A26B90(&pLocal1, g_000000014AAE2590);
        Buffer tLocal2;
        D2Value1414FAA90Strc(&tLocal2, sub_00000001415A5200(g_000000014AAE2520));
        sub_00000001415A5470(g_000000014AAE2520);
        sub_0000000140335390(pArg1, &tLocal2);
        FreeBuffer(tLocal2);
        sub_0000000140A26BD0(&pLocal1);
        return pArg1;
    }
    InlineString16(pArg1);
    return pArg1;
}
