// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014515F220(void*);   // 0x000000014515F220
bool sub_000000014515F2E0(void*);   // 0x000000014515F2E0
int sub_000000014515F3E0(void*);   // 0x000000014515F3E0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014515F260
unsigned char sub_000000014515F260(void* pArg1)
{
    if (!sub_000000014515F220(pArg1))
        return 0;
    int nLocal1 = sub_000000014515F3E0(pArg1);
    if ((nLocal1 & 0xFF) == 10)
        return 1;
    if ((nLocal1 & 0xF0FF) == 0x10AC)
        return 1;
    if ((nLocal1 & 0xFFFF) == 0xA8C0)
        return 1;
    return sub_000000014515F2E0(pArg1);
}
