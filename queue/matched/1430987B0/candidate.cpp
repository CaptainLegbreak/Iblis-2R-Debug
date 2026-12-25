// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143098690(void*, void*);   // 0x0000000143098690
void* sub_0000000143098730(void*, void*, void*);   // 0x0000000143098730
void sub_0000000143099D00(void*);   // 0x0000000143099D00
bool sub_0000000143099F10(void*);   // 0x0000000143099F10
void sub_000000014309A980(void*, void*);   // 0x000000014309A980

// 0x00000001430987B0
void sub_00000001430987B0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143098690(pArg1, &pLocal1);
    void* pLocal2;
    for (; sub_0000000143099F10(&pLocal1); pLocal1 = *(void**)sub_0000000143098730(pArg1, &pLocal2, pLocal1))
    {
        sub_000000014309A980(pArg2, pLocal1);
    }
    sub_0000000143099D00(pArg2);
}
