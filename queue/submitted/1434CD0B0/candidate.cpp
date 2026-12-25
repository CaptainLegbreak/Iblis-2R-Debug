// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001434CC6E0(void*, int);   // 0x00000001434CC6E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001434CCF30(void*, int, char, void*);   // 0x00000001434CCF30
void* sub_00000001434CD900(void*, int);   // 0x00000001434CD900

// 0x00000001434CD0B0
bool sub_00000001434CD0B0(unsigned char* pArg1, char cArg2, int* pArg3)
{
    for (;;)
    {
        int nLocal1 = *pArg1;
        ++pArg1;
        int nLocal2 = nLocal1;
        if (nLocal2 < 16)
        {
            if (nLocal2 == 0)
            {
                int nLocal3 = *pArg1;
                ++pArg1;
                nLocal2 = nLocal3;
            }
            pArg1 = (unsigned char*)sub_00000001434CCF30(pArg1, nLocal2 + 1, cArg2, pArg3);
            if (!pArg1)
                return false;
            cArg2 = 1;
        }
        else if (nLocal2 < 32)
            pArg1 = (unsigned char*)((long long)pArg1 + (long long)(nLocal2 - 15));
        else
        {
            char cLocal4 = (char)(nLocal2 & 1);
            int nLocal5 = sub_00000001434CC6E0(pArg1, nLocal2 >> 1);
            if (cArg2)
            {
                if (nLocal5 != *pArg3)
                    return false;
            }
            else
            {
                *pArg3 = nLocal5;
                cArg2 = 1;
            }
            if (cLocal4)
                return true;
            pArg1 = (unsigned char*)sub_00000001434CD900(pArg1, nLocal2);
        }
    }
}
