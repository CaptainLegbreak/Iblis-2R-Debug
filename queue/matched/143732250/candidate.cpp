// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001437301D0_Object;

extern bool g_000000014B086D50;   // 0x000000014B086D50
extern void* g_000000014B086D58;   // 0x000000014B086D58
void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
int sub_000000014372FC00(void*, void*);   // 0x000000014372FC00
void sub_000000014372FDC0(void*);   // 0x000000014372FDC0
sub_00000001437301D0_Object* sub_00000001437301D0();   // 0x00000001437301D0
bool sub_00000001437340C0(void*, int, void*, int);   // 0x00000001437340C0

// 0x0000000143732250
void sub_0000000143732250(int nArg1, void* pArg2, int nArg3)
{
    sub_000000014372FBB0(!g_000000014B086D50 ? true : false);
    g_000000014B086D58 = sub_00000001437301D0();
    sub_000000014372FC00(g_000000014B086D58, (void*)"Out of memory");
    bool bLocal1 = sub_00000001437340C0(g_000000014B086D58, nArg1, pArg2, nArg3);
    if (!bLocal1)
    {
        sub_000000014372FDC0((void*)"Failed to start communications.\n");
        return;
    }
    g_000000014B086D50 = true;
}
