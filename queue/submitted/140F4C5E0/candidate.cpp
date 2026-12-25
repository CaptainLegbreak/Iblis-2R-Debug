// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char* g_0000000145D84290[];   // 0x0000000145D84290

// 0x0000000140F4C5E0
int sub_0000000140F4C5E0(int nArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 13; ++nLocal1)
    {
        if (g_0000000145D84290[nLocal1] && (g_0000000145D84290[nLocal1][3] << 24 | g_0000000145D84290[nLocal1][2] << 16 | g_0000000145D84290[nLocal1][1] << 8 | g_0000000145D84290[nLocal1][0]) == nArg1)
            break;
    }
    return nLocal1 == 13 ? -1 : nLocal1;
}
