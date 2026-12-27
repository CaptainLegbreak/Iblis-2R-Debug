// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int StripUppercaseAccent(unsigned int);   // 0x00000001437DF4D0
int sub_00000001437DF600(void*, int*);   // 0x00000001437DF600

// 0x00000001437DF640
bool SortUppercaseEquivalent(int u1, long long* string1, int u2, long long* string2)
{
    if (StripUppercaseAccent(u1) == StripUppercaseAccent(u2))
    {
        if (u1 != u2)
        {
            if (u1 == 198)
            {
                int nLocal1;
                if (sub_00000001437DF600((void*)*string2, &nLocal1) == 69)
                {
                    *string2 = (long long)nLocal1 + *string2;
                    return true;
                }
                return false;
            }
            if (u2 == 198)
            {
                int nLocal2;
                if (sub_00000001437DF600((void*)*string1, &nLocal2) == 69)
                {
                    *string1 = (long long)nLocal2 + *string1;
                    return true;
                }
                return false;
            }
            if (u1 == 223)
            {
                int nLocal3;
                if (sub_00000001437DF600((void*)*string2, &nLocal3) == 83)
                {
                    *string2 = (long long)nLocal3 + *string2;
                    return true;
                }
                return false;
            }
            if (u2 == 223)
            {
                int nLocal4;
                if (sub_00000001437DF600((void*)*string1, &nLocal4) == 83)
                {
                    *string1 = (long long)nLocal4 + *string1;
                    return true;
                }
                return false;
            }
            if (u1 == 338)
            {
                int nLocal5;
                if (sub_00000001437DF600((void*)*string2, &nLocal5) == 69)
                {
                    *string2 = (long long)nLocal5 + *string2;
                    return true;
                }
                return false;
            }
            if (u2 == 338)
            {
                int nLocal6;
                if (sub_00000001437DF600((void*)*string1, &nLocal6) == 69)
                {
                    *string1 = (long long)nLocal6 + *string1;
                    return true;
                }
                return false;
            }
        }
        return true;
    }
    return false;
}
