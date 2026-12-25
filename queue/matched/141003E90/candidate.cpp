// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014A8ED150[];   // 0x000000014A8ED150
extern unsigned char g_000000014A9EA042;   // 0x000000014A9EA042
void* sub_0000000141024F40(void*, void*);   // 0x0000000141024F40
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000141003E90
void* sub_0000000141003E90()
{
    g_000000014A9EA042 = 0;
    unsigned char* pLocal1 = sub_0000000142B78350();
    return sub_0000000141024F40(pLocal1, g_000000014A8ED150);
}
