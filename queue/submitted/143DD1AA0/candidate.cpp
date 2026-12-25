// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
void* sub_0000000143D4C410(void*, void*);   // 0x0000000143D4C410

// 0x0000000143DD1AA0
void* sub_0000000143DD1AA0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142F14380(pArg2);
    void* pLocal2 = sub_0000000142F13BD0(pArg2);
    void* pLocal3 = sub_0000000140C14C10(pLocal2, pLocal1, &pArg1);
    if (pLocal3 != sub_0000000142F14380(pArg2))
        return sub_0000000143D4C410(pArg2, pLocal3);
}
