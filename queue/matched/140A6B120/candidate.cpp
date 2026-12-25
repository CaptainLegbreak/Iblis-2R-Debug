// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000140336860();   // 0x0000000140336860
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6ACE0(void*);   // 0x0000000140A6ACE0
int sub_0000000140A6AD30(void*);   // 0x0000000140A6AD30

// 0x0000000140A6B120
void* sub_0000000140A6B120(void* pArg1)
{
    unsigned long long nLocal1 = 0;
    if (sub_0000000140336860() && sub_0000000140A6AD30(pArg1))
    {
        void* pLocal2 = sub_0000000140A6AB50(pArg1);
        for (; pLocal2; pLocal2 = sub_0000000140A6AB70(pLocal2))
        {
            if (sub_0000000140A6ACE0(pLocal2))
            {
                ++nLocal1;
            }
        }
    }
    return (void*)nLocal1;
}
