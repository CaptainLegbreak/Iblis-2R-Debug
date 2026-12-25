// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D9140;
struct Object_1439D9140_1;
struct Object_1439D9140
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1439D9140_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xD];
    unsigned short n0E;                 // 0x0E
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};

extern long long g_000000014B0E7EC0;   // 0x000000014B0E7EC0
extern void* g_000000014B0E7EC8;   // 0x000000014B0E7EC8
extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
extern unsigned long long g_000000014B0E7EF8;   // 0x000000014B0E7EF8
void sub_00000001439D5F60(void*, int);   // 0x00000001439D5F60
void* sub_00000001439D6090();   // 0x00000001439D6090
void* sub_00000001439D66B0(void*, void*);   // 0x00000001439D66B0
// iblis: differs the result is used here
void* sub_00000001439D8450(void*, void*);   // 0x00000001439D8450
void* sub_00000001439D88F0(void*, void*);   // 0x00000001439D88F0

// 0x00000001439D9140
void* sub_00000001439D9140(Object_1439D9140* pArg1)
{
    if ((void*)pArg1 <= (void*)g_000000014B0E7EF8)
    {
        return sub_00000001439D8450(sub_00000001439D6090(), pArg1);
    }
    else
    {
        if ((void*)pArg1 <= (void*)(*(long long*)&g_000000014B0E7EE0 * 32 - 32))
        {
            return sub_00000001439D88F0(sub_00000001439D6090(), pArg1);
        }
    }
    pArg1 = (Object_1439D9140*)(&pArg1->n20);
    unsigned long long nLocal1 = (unsigned long long)pArg1 >> (long long)(long long)g_000000014B0E7EC8;
    if ((long long)pArg1 & g_000000014B0E7EC0 - 1)
    {
        ++nLocal1;
    }
    void* pLocal2 = 0;
    Object_1439D9140_1* pLocal3 = (Object_1439D9140_1*)sub_00000001439D66B0((void*)(nLocal1 * g_000000014B0E7EC0), &pLocal2);
    sub_00000001439D5F60(&pLocal3->n00, 0);
    pLocal3->p10 = (void*)nLocal1;
    pLocal3->n0E = *(unsigned short*)((char*)&pLocal2 + 0);
    return &pLocal3->n20;
}
