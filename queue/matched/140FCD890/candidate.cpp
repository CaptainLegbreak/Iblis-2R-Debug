// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FCD890;
struct Object_140FE7CE0;
struct Object_140FCD890
{
    char _unk0x00[0x220];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FCA910(void*, void*, void*, void*, void*);   // 0x0000000140FCA910
// iblis: differs the function keeps 4 parameters
void* sub_0000000140FCD4D0(void*, int);   // 0x0000000140FCD4D0
void* sub_0000000140FDE8A0(void*, Object_140FE7CE0*, void**, void*);   // 0x0000000140FDE8A0
bool sub_0000000140FE0780(void*, void*);   // 0x0000000140FE0780
int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
void* sub_0000000140FE7C70(void*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0

// 0x0000000140FCD890
void* sub_0000000140FCD890(void* pArg1, Object_140FE7CE0* pArg2, long long* pArg3, void** pArg4)
{
    if (!sub_0000000140941530((void*)*pArg3, *pArg4))
    {
        sub_0000000140FE7CE0(pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    int nLocal1 = sub_0000000140FE0780(pArg1, (void*)*pArg3);
    long long nLocal2 = (long long)sub_0000000140FCD4D0(pArg1, nLocal1);
    if (nLocal2 != 0)
    {
        int nLocal3 = 512;
        int nLocal4;
        if ((unsigned long long)nLocal2 > (long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal4, &nLocal3)) || (unsigned long long)nLocal2 > (unsigned long long)sub_0000000140941530((void*)*pArg3, *pArg4))
        {
            sub_0000000140FE7CE0(pArg2, g_0000000145D9F68E);
            return pArg2;
        }
        unsigned char nLocal5;
        void* pLocal6 = sub_0000000140383E30(&nLocal5);
        long long nLocal7 = *pArg3 + nLocal2;
        long long nLocal8 = *pArg3;
        Object_140FCD890 tLocal9;
        sub_0000000140FE7C70(pArg2, sub_0000000140FCA910(&tLocal9, (void*)nLocal8, (void*)nLocal7, pLocal6, nullptr));
        sub_0000000140FE8FD0(&tLocal9);
        return pArg2;
    }
    sub_0000000140FDE8A0(pArg1, pArg2, (void**)pArg3, pArg4);
    return pArg2;
}
