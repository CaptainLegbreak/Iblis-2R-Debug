// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F7B750;
struct Object_144F7B750
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};


// 0x0000000144F7B750
int sub_0000000144F7B750(unsigned long long nArg1, int nArg2)
{
    unsigned char nLocal1 = nArg2 ? (unsigned char)255 : false;
    void* pLocal2 = (void*)(nArg1 + 32);
    nArg1 += 16;
    do
    {
        int nLocal3 = ((Object_144F7B750*)nArg1)->n00;
        int nLocal4 = nLocal1;
        ++nArg1;
        if (nLocal3 != nLocal4)
        {
            return 0;
        }
    } while ((void*)nArg1 < pLocal2);
    return 1;
}
