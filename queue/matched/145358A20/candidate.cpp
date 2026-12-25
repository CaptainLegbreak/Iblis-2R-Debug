// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145358A20;
struct Object_145358A20
{
    void* _unk0x00[2];
};

void* sub_0000000145355570(void*, void*);   // 0x0000000145355570
void* sub_0000000145355BA0(void*);   // 0x0000000145355BA0
bool sub_0000000145358800(void*, void*);   // 0x0000000145358800
void* sub_0000000145359880(void*, void*);   // 0x0000000145359880
void* sub_000000014535A7D0(void*, void*);   // 0x000000014535A7D0
void* sub_000000014535A940(void*);   // 0x000000014535A940
void sub_000000014535B5C0(void*);   // 0x000000014535B5C0
void* sub_000000014535B8C0(void*);   // 0x000000014535B8C0
void* sub_000000014535C4A0(void*);   // 0x000000014535C4A0
unsigned char sub_0000000145362780(void*);   // 0x0000000145362780
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x0000000145358A20
void* sub_0000000145358A20(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_000000014535C4A0(sub_00000001453627C0()) && !sub_0000000145362780(pArg3))
    {
        sub_0000000145355570(pArg1, nullptr);
        return pArg1;
    }
    Object_145358A20 tLocal1;
    sub_000000014535A7D0(&tLocal1, sub_0000000145355BA0(pArg3));
    if (!sub_0000000145358800(sub_000000014535B8C0(&tLocal1), pArg2))
    {
        sub_0000000145355570(pArg1, nullptr);
        sub_000000014535B5C0(&tLocal1);
        return pArg1;
    }
    sub_0000000145359880(pArg1, sub_000000014535A940(&tLocal1));
    sub_000000014535B5C0(&tLocal1);
    return pArg1;
}
