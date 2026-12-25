// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142983780;
struct Object_142983780_1;
struct Object_142983780
{
    long long _unk0x00[8];
};
struct Object_142983780_1
{
    char n00;                           // 0x00
};

void* sub_000000014295E210(char*);   // 0x000000014295E210
void* sub_0000000142970320(char*, int*);   // 0x0000000142970320
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0
double sub_0000000143AF0230(void*);   // 0x0000000143AF0230

// 0x0000000142983780
int sub_0000000142983780(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_000000014295E210((char*)pArg1);
    if ((char)((unsigned char*)pLocal1)[0] != 37 || (char)((unsigned char*)pLocal1)[1] == 37)
    {
        return nArg3;
    }
    Object_142983780 tLocal2;
    sub_0000000142A0F8C0((unsigned char*)(&tLocal2), 64, pLocal1, nArg3);
    unsigned long long nLocal3 = (unsigned long long)(&tLocal2);
    while (((Object_142983780_1*)nLocal3)->n00 == 32)
    {
        ++nLocal3;
    }
    if (nArg2 == 8 || nArg2 == 9)
    {
        nArg3 = (int)(long long)sub_0000000143AF0230((void*)nLocal3);
    }
    else
    {
        sub_0000000142970320((char*)nLocal3, &nArg3);
    }
    return nArg3;
}
