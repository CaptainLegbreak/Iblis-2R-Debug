// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001434754D0(void*, int);   // 0x00000001434754D0
int sub_0000000143475580(void*, int);   // 0x0000000143475580
void* sub_00000001434A5440(void*, int, char, void*);   // 0x00000001434A5440
void* sub_00000001434A5EA0(void*, int);   // 0x00000001434A5EA0

// 0x00000001434A55D0
char sub_00000001434A55D0(unsigned short* pArg1, char cArg2, int* pArg3)
{
    int nLocal1 = *pArg1;
    ++pArg1;
    int nLocal2 = nLocal1;
    for (;;)
    {
        if (nLocal2 < 48)
        {
            if (nLocal2 == 0)
            {
                int nLocal3 = *pArg1;
                ++pArg1;
                nLocal2 = nLocal3;
            }
            pArg1 = (unsigned short*)sub_00000001434A5440(pArg1, nLocal2 + 1, cArg2, pArg3);
            if (!pArg1)
                return 0;
            cArg2 = 1;
            int nLocal4 = *pArg1;
            ++pArg1;
            nLocal2 = nLocal4;
        }
        else if (nLocal2 < 64)
        {
            pArg1 = &pArg1[nLocal2 - 47];
            int nLocal5 = *pArg1;
            ++pArg1;
            nLocal2 = nLocal5;
        }
        else
        {
            char cLocal6 = (char)(nLocal2 >> 15);
            int nLocal7;
            if (cLocal6)
                nLocal7 = sub_0000000143475580(pArg1, nLocal2 & 0x7FFF);
            else
                nLocal7 = sub_00000001434754D0(pArg1, nLocal2);
            if (cArg2)
            {
                if (nLocal7 != *pArg3)
                    return 0;
            }
            else
            {
                *pArg3 = nLocal7;
                cArg2 = 1;
            }
            if (cLocal6)
                return 1;
            pArg1 = (unsigned short*)sub_00000001434A5EA0(pArg1, nLocal2);
            nLocal2 &= 63;
        }
    }
}
