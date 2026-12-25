// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437DF4D0(unsigned int);   // 0x00000001437DF4D0
int sub_00000001437DF600(void*, int*);   // 0x00000001437DF600

// 0x00000001437DF640
bool sub_00000001437DF640(int nArg1, long long* pArg2, int nArg3, long long* pArg4)
{
    if (sub_00000001437DF4D0(nArg1) == sub_00000001437DF4D0(nArg3))
    {
        if (nArg1 != nArg3)
        {
            if (nArg1 == 198)
            {
                int nLocal1;
                if (sub_00000001437DF600((void*)*pArg4, &nLocal1) == 69)
                {
                    *pArg4 = (long long)nLocal1 + *pArg4;
                    return true;
                }
                return false;
            }
            if (nArg3 == 198)
            {
                int nLocal2;
                if (sub_00000001437DF600((void*)*pArg2, &nLocal2) == 69)
                {
                    *pArg2 = (long long)nLocal2 + *pArg2;
                    return true;
                }
                return false;
            }
            if (nArg1 == 223)
            {
                int nLocal3;
                if (sub_00000001437DF600((void*)*pArg4, &nLocal3) == 83)
                {
                    *pArg4 = (long long)nLocal3 + *pArg4;
                    return true;
                }
                return false;
            }
            if (nArg3 == 223)
            {
                int nLocal4;
                if (sub_00000001437DF600((void*)*pArg2, &nLocal4) == 83)
                {
                    *pArg2 = (long long)nLocal4 + *pArg2;
                    return true;
                }
                return false;
            }
            if (nArg1 == 338)
            {
                int nLocal5;
                if (sub_00000001437DF600((void*)*pArg4, &nLocal5) == 69)
                {
                    *pArg4 = (long long)nLocal5 + *pArg4;
                    return true;
                }
                return false;
            }
            if (nArg3 == 338)
            {
                int nLocal6;
                if (sub_00000001437DF600((void*)*pArg2, &nLocal6) == 69)
                {
                    *pArg2 = (long long)nLocal6 + *pArg2;
                    return true;
                }
                return false;
            }
        }
        return true;
    }
    return false;
}
