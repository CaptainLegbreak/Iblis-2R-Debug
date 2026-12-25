// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5B150;
struct Object_144A5B150_1;
struct Object_144A5B150_1
{
    char _unk0x00[0x38];
    unsigned char nC0;                      // 0x38
};
struct Object_144A5B150
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149055C90[];   // 0x0000000149055C90
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144A59C40(void*, void*, void*, void*);   // 0x0000000144A59C40
void* sub_00000001448437F0(void*, void*);   // 0x00000001448437F0
void* sub_0000000144A5BBC0(void*, void*);   // 0x0000000144A5BBC0
void* sub_000000014485CCD0(void*, void*);   // 0x000000014485CCD0
bool sub_0000000144A5CD60(void*);   // 0x0000000144A5CD60
void* sub_0000000144A5D2C0(void*, void*, void*);   // 0x0000000144A5D2C0
void* sub_0000000144A5D4A0(void*, void*);   // 0x0000000144A5D4A0
void* sub_0000000144A5D6A0(void*, void*);   // 0x0000000144A5D6A0
void sub_0000000144A5D760(void*);   // 0x0000000144A5D760
void* sub_0000000144A5DA60(void*, void*);   // 0x0000000144A5DA60

// 0x0000000144A5B150
void* sub_0000000144A5B150(Object_144A5B150* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000144A5D6A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001448437F0(&nLocal3, sub_000000014485CCD0(pArg1, &nLocal2));
    sub_0000000144A5D760(pArg1);
    Object_144A5B150_1** pLocal4 = (Object_144A5B150_1**)sub_0000000144A5D4A0(pArg1, sub_0000000144A5BBC0(&nLocal1, pArg2));
    Object_144A5B150_1** pLocal5 = (Object_144A5B150_1**)sub_0000000144A5D2C0(pArg1, pLocal4, pArg2);
    Object_144A5B150_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_144A5B150_1*)sub_0000000144A5DA60(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)64, pLocal6);
        sub_0000000144A59C40(pLocal7, *pLocal4, g_0000000149055C90, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000144A5CD60(pArg1);
    }
    return &pLocal6->nC0;
}
