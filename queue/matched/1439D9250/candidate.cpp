// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D9250;
struct Object_1439D9250
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x8];
    unsigned short n0E;                     // 0x0E
    long long n10;                          // 0x10
};

extern long long g_000000014B0E7EC0;   // 0x000000014B0E7EC0
extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
void* sub_00000001439D6090();   // 0x00000001439D6090
void sub_00000001439D6720(long long, unsigned long long, void*, int);   // 0x00000001439D6720
void sub_00000001439D8C90(void*, void*, void*);   // 0x00000001439D8C90
void sub_00000001439D8F50(void*, void*);   // 0x00000001439D8F50
void sub_00000001439D90C0(int, void*);   // 0x00000001439D90C0
int sub_00000001439DAA50(void*);   // 0x00000001439DAA50

// 0x00000001439D9250
void sub_00000001439D9250(long long nArg1)
{
    if (nArg1 == 0)
        return;
    Object_1439D9250* pLocal1 = (Object_1439D9250*)(nArg1 & g_000000014B0E7EF0);
    int nLocal2 = sub_00000001439DAA50(&pLocal1->n00);
    int* pLocal3 = (int*)sub_00000001439D6090();
    if (nLocal2 == *pLocal3)
    {
        if (pLocal1->n04 < 123)
            sub_00000001439D8C90(pLocal3, pLocal1, (void*)nArg1);
        else
            sub_00000001439D8F50(pLocal3, pLocal1);
        return;
    }
    if (nLocal2 > 0)
    {
        sub_00000001439D90C0(nLocal2, (void*)nArg1);
        return;
    }
    long long nLocal4 = pLocal1->n10;
    sub_00000001439D6720((long long)pLocal1, nLocal4 * g_000000014B0E7EC0, (void*)(unsigned long long)(unsigned int)pLocal1->n0E, 1);
}
