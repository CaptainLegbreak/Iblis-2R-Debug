// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_0000000144B41CB0(void*, void*, void*);   // 0x0000000144B41CB0

// 0x0000000144B41ED0
bool sub_0000000144B41ED0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < sub_00000001403B8000(pArg2); ++nLocal1)
    {
        if (sub_0000000144B41CB0(pArg1, sub_00000001403B6430(pArg2, (void*)nLocal1), pArg3))
        {
            return true;
        }
    }
    return false;
}
