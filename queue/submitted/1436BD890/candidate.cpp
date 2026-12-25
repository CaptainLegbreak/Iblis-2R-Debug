// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001436BD910(void*, void*);   // 0x00000001436BD910

// 0x00000001436BD890
void* sub_00000001436BD890(void* pArg1)
{
    long long nLocal1 = -1;
    int nLocal2 = sub_00000001436BD910(pArg1, &nLocal1);
    switch (nLocal2)
    {
    case 0:
        if (nLocal1 == -1)
            ++nLocal1;
        return (void*)nLocal1;
    case 1:
        return (void*)nLocal1;
    }
    return (void*)-1;
}
