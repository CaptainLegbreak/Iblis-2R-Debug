// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D9690;
struct Object_1439D9690_1;
struct Object_1439D9690
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned short n04;                 // 0x04
    char _unk0x06[0xA];
    void* p10;                          // 0x10
};
struct Object_1439D9690_1
{
    unsigned int n00;                            // 0x00
    char _unk0x04[0x4];
};

extern long long g_000000014B0E7EC0;   // 0x000000014B0E7EC0
extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
extern char g_000000014B0E7F00[];   // 0x000000014B0E7F00
int sub_00000001439DAA50(void*);   // 0x00000001439DAA50

// 0x00000001439D9690
void* sub_00000001439D9690(void* pArg1)
{
    Object_1439D9690* pLocal1 = (Object_1439D9690*)((long long)pArg1 & g_000000014B0E7EF0);
    int nLocal2 = sub_00000001439DAA50(&pLocal1->n00);
    if (nLocal2)
    {
        if (pLocal1->n04 < 123)
        {
            return (void*)(long long)((Object_1439D9690_1*)g_000000014B0E7F00)[(unsigned int)pLocal1->n04].n00;
        }
        void* pLocal3 = (void*)(long long)(pLocal1->n04 - 122);
        return (void*)((long long)pLocal3 * *(long long*)&g_000000014B0E7EE0 - 32);
    }
    void* pLocal4 = pLocal1->p10;
    return (void*)((long long)pLocal4 * g_000000014B0E7EC0 - 32);
}
