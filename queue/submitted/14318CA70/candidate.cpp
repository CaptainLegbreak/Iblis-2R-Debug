// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14318CA70;
struct Object_14318CA70_1;
struct sub_0000000142E707A0_Record;
struct Object_14318CA70_1
{
    void* _unk0x00[3];
};
struct Object_14318CA70
{
    void* _unk0x00[6];
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
int sub_000000014316EEB0();   // 0x000000014316EEB0
int sub_000000014317B0D0();   // 0x000000014317B0D0
void* sub_000000014318EB20(void*, void*);   // 0x000000014318EB20
void* sub_0000000143190620(void*, void*, void*, void*, void*);   // 0x0000000143190620
void sub_0000000143194010(void*, void*);   // 0x0000000143194010
bool sub_0000000143194100(void*);   // 0x0000000143194100

// 0x000000014318CA70
unsigned char sub_000000014318CA70(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_000000014316EEB0();
    int nLocal2 = sub_000000014317B0D0();
    if (!sub_0000000143194100(pArg4))
    {
        sub_0000000142E707A0_Record* pLocal3 = sub_0000000142B782F0();
        Object_14318CA70 tLocal4;
        Object_14318CA70* pLocal5 = &tLocal4;
        Object_14318CA70_1 tLocal6;
        sub_0000000143194010(pArg4, sub_000000014318EB20(pLocal5, sub_0000000143190620(&tLocal6, &pLocal3, pArg2, &nLocal1, &nLocal2)));
        return 1;
    }
    return 0;
}
