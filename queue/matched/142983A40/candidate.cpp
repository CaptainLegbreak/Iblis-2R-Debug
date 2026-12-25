// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142983A40;
struct Object_142983A40_1;
struct Object_142983A40
{
    long long _unk0x00[8];
};
struct Object_142983A40_1
{
    char n00;                           // 0x00
};

void* sub_000000014295E210(char*);   // 0x000000014295E210
void* sub_00000001429757D0(char*, double*);   // 0x00000001429757D0
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0
double sub_0000000143AF0230(void*);   // 0x0000000143AF0230

// 0x0000000142983A40
double sub_0000000142983A40(void* pArg1, int nArg2, double fArg3)
{
    void* pLocal1 = sub_000000014295E210((char*)pArg1);
    if ((char)((unsigned char*)pLocal1)[0] != 37 || (char)((unsigned char*)pLocal1)[1] == 37)
    {
        return fArg3;
    }
    Object_142983A40 tLocal2;
    sub_0000000142A0F8C0((unsigned char*)(&tLocal2), 64, pLocal1, fArg3);
    unsigned long long nLocal3 = (unsigned long long)(&tLocal2);
    while (((Object_142983A40_1*)nLocal3)->n00 == 32)
    {
        ++nLocal3;
    }
    if (nArg2 == 8 || nArg2 == 9)
    {
        fArg3 = sub_0000000143AF0230((void*)nLocal3);
    }
    else
    {
        sub_00000001429757D0((char*)nLocal3, &fArg3);
    }
    return fArg3;
}
