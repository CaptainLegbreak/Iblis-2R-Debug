// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001437963C0(unsigned int*);   // 0x00000001437963C0

// 0x00000001437964B0
unsigned long long sub_00000001437964B0(void* pArg1)
{
    unsigned int nLocal1 = sub_00000001437963C0((unsigned int*)pArg1);
    unsigned int nLocal2 = sub_00000001437963C0((unsigned int*)pArg1);
    return (unsigned long long)nLocal1 << 32 | (unsigned long long)nLocal2;
}
