// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D9A60;
struct Object_1430D9A60_1;
struct Object_1430D9A60_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1430D9A60
{
    Object_1430D9A60_1* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149A8A4A8[];   // 0x0000000149A8A4A8
void sub_00000001430D5070(void*, void*, void*, void*);   // 0x00000001430D5070

// 0x00000001430D9A60
void sub_00000001430D9A60(Object_1430D9A60* pArg1, ...)
{
    sub_00000001430D5070(g_0000000149A8A4A8, (void*)"Trying to update views for a slot that's owned by the task", &pArg1->p00->n00, pArg1->p08);
}
