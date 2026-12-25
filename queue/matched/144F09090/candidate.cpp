// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F09090;
struct Object_144F09090_1;
struct Object_144F09090
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_144F09090_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000144F094C0(void*);   // 0x0000000144F094C0

// 0x0000000144F09090
unsigned long long sub_0000000144F09090(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    unsigned long long nLocal2 = (unsigned long long)pArg2;
    unsigned long long nLocal3 = 0;
    while (nArg3 >= 8)
    {
        void* pLocal4 = sub_0000000144F094C0((void*)nLocal1);
        void* pLocal5 = sub_0000000144F094C0((void*)nLocal2);
        nLocal3 |= (unsigned long long)((char*)pLocal4 - (char*)pLocal5);
        nLocal1 += 8;
        nLocal2 += 8;
        nArg3 -= 8;
    }
    while (nArg3 > 0)
    {
        void* pLocal6 = (void*)(unsigned long long)(unsigned int)((Object_144F09090*)nLocal1)->n00;
        void* pLocal7 = (void*)(unsigned long long)(unsigned int)((Object_144F09090_1*)nLocal2)->n00;
        nLocal3 |= (unsigned long long)((char*)pLocal6 - (char*)pLocal7);
        ++nLocal1;
        ++nLocal2;
        --nArg3;
    }
    nLocal3 |= 0 - nLocal3;
    return nLocal3 >> 63;
}
