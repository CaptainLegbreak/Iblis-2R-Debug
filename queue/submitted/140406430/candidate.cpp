// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};

void sub_0000000140406490();   // 0x0000000140406490
void* sub_0000000140452B80();   // 0x0000000140452B80
void* sub_0000000140452C80();   // 0x0000000140452C80
void sub_00000001406BD7F0(unsigned char, unsigned char);   // 0x00000001406BD7F0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x0000000140406430
void sub_0000000140406430(E8 nArg1)
{
    int nLocal1;
    if (nArg1 == E8())
    {
        nLocal1 = sub_0000000142A47E70(sub_0000000140452B80());
    }
    else
    {
        nLocal1 = sub_0000000142A47E70(sub_0000000140452C80());
    }
    E8 nLocal2 = (E8)(*(unsigned char*)((char*)&nLocal1 + 0));
    if (nLocal2 == E8())
    {
        sub_00000001406BD7F0((unsigned char)nArg1, 0);
        sub_0000000140406490();
    }
}
