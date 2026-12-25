// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F54A90;
struct Object_140F54A90
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern char g_000000014A891000[];   // 0x000000014A891000
extern char g_000000014A89BA00[];   // 0x000000014A89BA00
void* sub_0000000140F6C220(void*);   // 0x0000000140F6C220

// 0x0000000140F54A90
bool sub_0000000140F54A90(Object_140F54A90* pArg1)
{
    bool bLocal1 = false;
    void* pLocal2 = pArg1->n00 == 0 ? g_000000014A891000 : g_000000014A89BA00;
    void* pLocal3 = pLocal2;
    if (sub_0000000140F6C220(pLocal3) > pArg1->p08)
        bLocal1 = true;
    return bLocal1;
}
