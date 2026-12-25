// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B2DC10;
struct Object_144B2DC10
{
    unsigned char n00;                  // 0x00
};

unsigned char sub_0000000140875C30();   // 0x0000000140875C30
void* sub_0000000140FC1A80(void*, int);   // 0x0000000140FC1A80
int sub_0000000140FC2B20(int*);   // 0x0000000140FC2B20
int sub_0000000144B39E40();   // 0x0000000144B39E40

// 0x0000000144B2DC10
void sub_0000000144B2DC10(void* pArg1, unsigned long long nArg2)
{
    int nLocal1;
    sub_0000000140FC1A80(&nLocal1, sub_0000000144B39E40());
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        ((Object_144B2DC10*)((char*)pArg1 + nLocal2))->n00 = (unsigned char)((unsigned int)sub_0000000140FC2B20(&nLocal1) % (unsigned int)sub_0000000140875C30());
    }
}
