// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143098940(void*, void*, void*);   // 0x0000000143098940
void* sub_0000000143099BD0(void*);   // 0x0000000143099BD0
void* sub_000000014309AEC0(void*);   // 0x000000014309AEC0
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014309B460(void*);   // 0x000000014309B460

// 0x0000000143098730
void* sub_0000000143098730(void* pArg1, void* pArg2, long long nArg3)
{
    long long nLocal1 = nArg3 + (unsigned long long)(unsigned int)sub_000000014309B460(&nArg3);
    if (nLocal1 == (long long)sub_000000014309AEC0(pArg1))
    {
        sub_0000000143099BD0(pArg2);
        return pArg2;
    }
    else
    {
        sub_0000000143098940(pArg1, pArg2, (void*)nLocal1);
        return pArg2;
    }
}
