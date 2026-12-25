// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143D19400(void*);   // 0x0000000143D19400
void* sub_0000000143D19420(void*);   // 0x0000000143D19420
void sub_000000014484D910(void*, void*);   // 0x000000014484D910

// 0x00000001448581A0
void* sub_00000001448581A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = sub_0000000143D19400(pArg2);
    sub_000000014484D910(&pLocal1, &pLocal2);
    void* pLocal3 = sub_0000000143D19420(pArg2);
    sub_000000014484D910(&pLocal1, &pLocal3);
    return pLocal1;
}
