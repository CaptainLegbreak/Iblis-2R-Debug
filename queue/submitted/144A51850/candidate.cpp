// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014904A75F[];   // 0x000000014904A75F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000144A52180(void*);   // 0x0000000144A52180
void sub_0000000144AFE5A0(void*, void*, void*);   // 0x0000000144AFE5A0

// 0x0000000144A51850
void* sub_0000000144A51850(void* pArg1, void* pArg2)
{
    if (sub_0000000140363840(sub_0000000144A52180(pArg2)) != (void*)32)
    {
        unsigned char nLocal1;
        sub_00000001403353E0(pArg1, (void const*)g_000000014904A75F, (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg1;
    }
    Buffer tLocal2;
    InlineString16(&tLocal2);
    void* pLocal3 = sub_0000000140363840(sub_0000000144A52180(pArg2));
    void* pLocal4 = sub_0000000140362620(sub_0000000144A52180(pArg2));
    sub_0000000144AFE5A0(pLocal4, pLocal3, &tLocal2);
    sub_0000000140335390(pArg1, &tLocal2);
    FreeBuffer(tLocal2);
    return pArg1;
}
