// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001440248F0(void*, void*);   // 0x00000001440248F0
void sub_0000000144024A90(void*);   // 0x0000000144024A90

// 0x0000000144023350
unsigned long long sub_0000000144023350(void* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned long long nLocal1 = 0;
    for (; sub_00000001440248F0(&pArg1, &pArg2); sub_0000000144024A90(&pArg1))
    {
        ++nLocal1;
    }
    return nLocal1;
}
