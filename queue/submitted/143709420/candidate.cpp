// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143709AB0(void*, void*);   // 0x0000000143709AB0
void sub_0000000143709C20(void*);   // 0x0000000143709C20
void sub_0000000143709CA0(void*, void*);   // 0x0000000143709CA0

// 0x0000000143709420
void sub_0000000143709420(void* pArg1, void* pArg2)
{
    sub_0000000143709C20(pArg2);
    for (char cLocal1 = 0; cLocal1 < 8; ++cLocal1)
    {
        void* pLocal2;
        if (*(unsigned char*)(pLocal2 = pArg1, sub_0000000143709AB0(pLocal2, (void*)(long long)cLocal1)))
            sub_0000000143709CA0(pArg2, &cLocal1);
    }
}
