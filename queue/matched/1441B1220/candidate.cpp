// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B1220;
struct Object_1441B1220
{
    void* _unk0x00[4];
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74
void* sub_000000014414D770(void*);   // 0x000000014414D770
void sub_00000001441B0250(void*);   // 0x00000001441B0250
int sub_00000001441B0360(void*, void*);   // 0x00000001441B0360
bool sub_00000001441B0490(void*);   // 0x00000001441B0490
unsigned short sub_00000001441B1970(void*, unsigned short);   // 0x00000001441B1970

// 0x00000001441B1220
void* sub_00000001441B1220(void* pArg1, unsigned char* pArg2)
{
    Object_1441B1220 tLocal1;
    sub_000000014414D770(&tLocal1);
    int nLocal2 = sub_00000001441B0360(&tLocal1, pArg1);
    if (nLocal2 != 0)
    {
        g_000000014B88EA74 = nLocal2;
        unsigned char* pLocal3 = pArg2;
        sub_00000001441B0250(&tLocal1);
        return pLocal3;
    }
    unsigned int nLocal4 = 0;
    do
    {
        pArg2[(unsigned long long)nLocal4] = (unsigned char)(sub_00000001441B1970(&tLocal1, 10) + 48);
        ++nLocal4;
    } while (!sub_00000001441B0490(&tLocal1));
    pArg2[(unsigned long long)nLocal4] = 0;
    for (unsigned int nLocal5 = 0; (--nLocal4) > nLocal5; ++nLocal5)
    {
        unsigned char nLocal6 = pArg2[(unsigned long long)nLocal4];
        pArg2[(unsigned long long)nLocal4] = pArg2[(unsigned long long)nLocal5];
        pArg2[(unsigned long long)nLocal5] = nLocal6;
    }
    unsigned char* pLocal7 = pArg2;
    sub_00000001441B0250(&tLocal1);
    return pLocal7;
}
