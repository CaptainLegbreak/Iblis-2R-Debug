// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001481EF0C8[];   // 0x00000001481EF0C8
void sub_00000001433D7CE0(void*);   // 0x00000001433D7CE0
bool sub_00000001433DC3F0(void*, void*);   // 0x00000001433DC3F0
// iblis: differs its result is read at the size this caller uses
void* sub_00000001434272B0(void*, void*, void*, int, void*);   // 0x00000001434272B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434742F0
void* sub_00000001434742F0(void** pArg1, void* pArg2)
{
    sub_00000001434272B0(pArg1, (void*)sub_00000001433D7CE0, (void*)sub_00000001433DC3F0, 1, pArg2);
    *pArg1 = g_00000001481EF0C8;
    return pArg1;
}
