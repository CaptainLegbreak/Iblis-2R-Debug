// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143288980;
struct Object_143288980
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

extern char g_0000000148194F70[];   // 0x0000000148194F70
void sub_000000014327F5D0(void*);   // 0x000000014327F5D0
void sub_00000001432802A0(void*);   // 0x00000001432802A0

// 0x0000000143288980
void sub_0000000143288980(Object_143288980* pArg1)
{
    pArg1->p00 = g_0000000148194F70;
    sub_000000014327F5D0(pArg1->p20);
    sub_00000001432802A0(pArg1);
}
