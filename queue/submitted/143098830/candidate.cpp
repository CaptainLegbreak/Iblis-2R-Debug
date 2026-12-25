// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143098690(void*, void*);   // 0x0000000143098690
void* sub_0000000143098730(void*, void*, void*);   // 0x0000000143098730
void* sub_0000000143099BD0(void*);   // 0x0000000143099BD0
void sub_0000000143099D30(void*);   // 0x0000000143099D30
bool sub_0000000143099F10(void*);   // 0x0000000143099F10
bool sub_000000014309AA30(void*, void*);   // 0x000000014309AA30

// 0x0000000143098830
void* sub_0000000143098830(void* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143098690(pArg1, &pLocal1);
    void* pLocal2;
    for (; sub_0000000143099F10(&pLocal1); pLocal1 = *(void**)sub_0000000143098730(pArg1, &pLocal2, pLocal1))
    {
        if (sub_000000014309AA30(pArg3, pLocal1))
        {
            *pArg2 = pLocal1;
            sub_0000000143099D30(pArg3);
            return pArg2;
        }
    }
    sub_0000000143099BD0(pArg2);
    sub_0000000143099D30(pArg3);
    return pArg2;
}
