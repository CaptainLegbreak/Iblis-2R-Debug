// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001434AE2A0(void*);   // 0x00000001434AE2A0

// 0x00000001434ADB20
int sub_00000001434ADB20(long long nArg1, long long nArg2)
{
    for (;;)
    {
        int nLocal1 = sub_00000001434AE2A0((void*)nArg1);
        int nLocal2 = sub_00000001434AE2A0((void*)nArg2);
        if (!((nLocal1 | nLocal2) & 0xFF))
            return 0;
        if (nLocal1 != nLocal2)
        {
            int nLocal3 = (nLocal1 & 0xFF) - (nLocal2 & 0xFF);
            if (nLocal3 != 0)
                return nLocal3;
        }
        nArg1 += (long long)(nLocal1 >> 8);
        nArg2 += (long long)(nLocal2 >> 8);
    }
}
