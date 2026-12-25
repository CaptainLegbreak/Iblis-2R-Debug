// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143490C00;
struct Object_143490C00_1;
struct Object_143490C00_2;
struct Object_143490C00_2
{
    unsigned short an00[1];                 // 0x00
    char _unk0x02[0x4E];
};
struct Object_143490C00_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x4E];
};
struct Object_143490C00
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

bool sub_000000014348FF70(void*, void*, unsigned short, int, void*, unsigned short);   // 0x000000014348FF70
// iblis: differs its result is read at the size this caller uses
void* sub_0000000143490A50(void*, void*, void*);   // 0x0000000143490A50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143490C00
void sub_0000000143490C00(Object_143490C00* pArg1, unsigned short* pArg2, unsigned short nArg3, int nArg4, void* pArg5, unsigned short nArg6)
{
    long long nLocal1 = (long long)pArg1 + (unsigned long long)pArg1->n08 + (long long)(pArg2[1] << 16 | pArg2[2]);
    Object_143490C00_1 tLocal2;
    Object_143490C00_2 tLocal3;
    nLocal1 = (long long)sub_0000000143490A50((void*)nLocal1, &tLocal3, &tLocal2);
    sub_000000014348FF70(pArg1, (void*)(nLocal1 + (unsigned long long)(unsigned int)tLocal3.an00[(unsigned long long)(unsigned int)nArg3]), tLocal2.an00[(unsigned long long)(unsigned int)nArg3], nArg4, pArg5, nArg6);
}
