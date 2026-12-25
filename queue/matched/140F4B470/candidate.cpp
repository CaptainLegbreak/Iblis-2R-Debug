// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140F4C5E0(int);   // 0x0000000140F4C5E0
int sub_000000014197C4A0();   // 0x000000014197C4A0
bool sub_00000001437E2780(void*, void*, int, void*, int);   // 0x00000001437E2780

// 0x0000000140F4B470
int sub_0000000140F4B470()
{
    if (sub_000000014197C4A0())
        return -1;
    char szLocal1[20];
    szLocal1[0] = 0;
    if (sub_00000001437E2780((void*)"Battle.net\\Launch Options\\OSI", (void*)"LOCALE_AUDIO", 0, szLocal1, 20))
    {
        int nLocal2 = sub_0000000140F4C5E0(szLocal1[3] << 24 | szLocal1[2] << 16 | szLocal1[1] << 8 | szLocal1[0]);
        if (nLocal2 != -1)
            return nLocal2;
        else
            return -1;
    }
    return -1;
}
