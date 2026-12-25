// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001447F3E90
void* sub_00000001447F3E90(char* pArg1, char* pArg2, void* pArg3)
{
    if (pArg3 < (void*)5)
        return nullptr;
    char* pLocal1 = pArg1;
    int nLocal2 = 0;
    for (int nLocal3 = 3; nLocal3 >= 0; --nLocal3)
    {
        if (!pLocal1[nLocal3])
            continue;
        pArg2[nLocal2] = pLocal1[nLocal3];
        ++nLocal2;
    }
    pArg2[nLocal2] = 0;
    return (void*)(long long)nLocal2;
}
