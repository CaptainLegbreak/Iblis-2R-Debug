// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14358BC90;
struct Object_143619650;
struct Object_14361A140;
struct Object_14361A140_1;
struct Object_14361A140_1
{
    char _unk0x00[0x9];
};
struct Object_14361A140
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_14358BC90
{
    void* _unk0x00[2];
};
struct Object_143619650
{
    char _unk0x00[0x948];
    void* ap948[1];                         // 0x948
};

extern unsigned char g_000000014823CA5E;   // 0x000000014823CA5E
void* sub_000000014358BC90(Object_14358BC90*, void*, unsigned char);   // 0x000000014358BC90
void sub_000000014358C3E0(void*);   // 0x000000014358C3E0
void sub_000000014358DBC0(void*);   // 0x000000014358DBC0
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_0000000143617CD0(Object_143619650*);   // 0x0000000143617CD0
int sub_0000000143619C10(void*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
void sub_00000001436223A0(void*);   // 0x00000001436223A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014361A140
int sub_000000014361A140(Object_143619650* pArg1, int nArg2, Object_14361A140_1* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    int nLocal1 = 0;
    long long nLocal2 = (unsigned long long)(unsigned int)nArg2 * 0x40000000;
    for (unsigned int nLocal3 = 0; nLocal3 < 16; ++nLocal3)
    {
        Object_14358BC90 tLocal4;
        sub_000000014358BC90(&tLocal4, &pArg1->ap948[(unsigned long long)nLocal3], g_000000014823CA5E);
        long long nLocal5 = nLocal2 + (unsigned long long)(nLocal3 * 30);
        Object_14361A140 tLocal6;
        tLocal6.n00 = nLocal5;
        tLocal6.n08 = 30;
        if (nArg4)
            sub_000000014358DBC0(&tLocal4);
        nLocal1 = sub_0000000143619C10(pArg1, nLocal3, &pArg3[(unsigned long long)nLocal3], 1, &tLocal6, nullptr);
        if (nArg4)
            sub_00000001436223A0(&tLocal4);
        if (nLocal1 != 0)
        {
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x89E, (char const*)"Failed to update segment header key for segment %u. Error (%u): %s", nArg2, nLocal1, sub_00000001435F0750(nLocal1));
            int nLocal7 = nLocal1;
            sub_000000014358C3E0(&tLocal4);
            return nLocal7;
        }
        sub_000000014358C3E0(&tLocal4);
    }
    if (nArg5)
    {
        nLocal1 = sub_0000000143617CD0(pArg1);
        if (nLocal1 != 0)
        {
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x8AA, (char const*)"Failed to flush key mapping table after the creation of a new segment. Error (%u): %s", nLocal1, sub_00000001435F0750(nLocal1));
            return nLocal1;
        }
    }
    return nLocal1;
}
