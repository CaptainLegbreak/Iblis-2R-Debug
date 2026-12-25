// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF74320[];   // 0x000000014AF74320
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
bool sub_00000001419A9880(void*, int);   // 0x00000001419A9880
void PathJoin(char*, void*, char*, char*);   // 0x000000014378E7B0
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690

// 0x00000001419A9280
bool sub_00000001419A9280(void* pArg1, void* pArg2)
{
    sub_00000001419A9880(pArg1, sub_00000001403D26B0(pArg2));
    if (g_000000014AF74320[0])
        PathJoin((char*)pArg1, pArg2, (char*)pArg1, g_000000014AF74320);
    int nLocal1 = sub_0000000143797690(pArg1, 1);
    return sub_00000001437975D0(pArg1);
}
