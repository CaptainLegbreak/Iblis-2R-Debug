// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437996F0;
struct Object_143799840;
struct Object_143799840_1;
struct Object_143799840
{
    void* p00;                          // 0x00
    char _unk0x08[0x1F];
    unsigned char n27;                  // 0x27
};
struct Object_143799840_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001437996F0(Object_1437996F0*, unsigned char);   // 0x00000001437996F0
void sub_0000000143799960(void*, char*);   // 0x0000000143799960

// 0x0000000143799840
void sub_0000000143799840(void* pArg1, int nArg2, int nArg3)
{
    Object_143799840 tLocal1;
    tLocal1.p00 = &tLocal1.n27;
    unsigned long long nLocal2 = (unsigned long long)tLocal1.p00;
    ((Object_143799840_1*)nLocal2)->n00 = 0;
    do
    {
        unsigned char nLocal3 = (unsigned char)(nArg2 % 10 + 48);
        --nLocal2;
        ((Object_143799840_1*)nLocal2)->n00 = nLocal3;
        nArg2 = nArg2 / 10;
    } while (nArg2);
    int nLocal4 = (int)(long long)((char*)tLocal1.p00 - nLocal2);
    for (; nLocal4 < nArg3; ++nLocal4)
    {
        sub_00000001437996F0((Object_1437996F0*)pArg1, 48);
    }
    sub_0000000143799960(pArg1, (char*)nLocal2);
}
