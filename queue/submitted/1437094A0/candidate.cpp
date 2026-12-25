// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143709500(void*, char);   // 0x0000000143709500

// 0x00000001437094A0
unsigned char sub_00000001437094A0(void* pArg1)
{
    for (char cLocal1 = 0; cLocal1 < 8; ++cLocal1)
    {
        if (!sub_0000000143709500(pArg1, cLocal1))
            return cLocal1;
    }
    return 255;
}
