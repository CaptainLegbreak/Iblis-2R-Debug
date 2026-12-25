// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned char sub_000000014367B5A0(void*);   // 0x000000014367B5A0
void* sub_000000014367B750(long long, unsigned long long*);   // 0x000000014367B750
unsigned long long sub_000000014367B850(unsigned long long, unsigned long long);   // 0x000000014367B850

// 0x000000014367B900
int sub_000000014367B900(void* pArg1)
{
    if (!pArg1 || sub_000000014367B5A0(pArg1))
    {
        return 0;
    }
    unsigned long long nLocal2;
    void* pLocal1 = sub_000000014367B750((long long)pArg1, &nLocal2);
    return (int)sub_000000014367B850((unsigned long long)pLocal1, nLocal2);
}
