// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417015F0;
struct Object_1417015F0_1;
struct Object_1417015F0_2;
struct Object_1417015F0_3;
struct Object_1417015F0_3
{
    void* _unk0x00[3];
};
struct Object_1417015F0_2
{
    void* _unk0x00[2];
};
struct Object_1417015F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1417015F0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_000000014175CD60(void*, int);   // 0x000000014175CD60
void* sub_00000001417772D0(void*, void*, unsigned char);   // 0x00000001417772D0
void* sub_0000000141791920(void*, void*);   // 0x0000000141791920
void* sub_0000000141794540(void*, void*);   // 0x0000000141794540

// 0x00000001417015F0
int sub_00000001417015F0(Object_1417015F0_1* pArg1, int nArg2)
{
    int nLocal1 = sub_000000014066A710(g_0000000145C6B138);
    Object_1417015F0 tLocal2 = {};
    void* pLocal3 = &pArg1->n08;
    void* pLocal4;
    sub_00000001417772D0(pLocal3, &pLocal4, tLocal2.n00);
    void* pLocal5 = &pLocal4;
    Object_1417015F0_2 tLocal6;
    sub_0000000141791920(pLocal5, &tLocal6);
    Object_1417015F0_3 tLocal7;
    sub_0000000141794540(pLocal5, &tLocal7);
    for (; sub_00000001406E5890(&tLocal6, &tLocal7); sub_00000001406E6B50(&tLocal6))
    {
        int nLocal8 = *(int*)sub_00000001406E6980(&tLocal6);
        int nLocal9 = *(int*)sub_000000014175CD60(&pLocal4, nLocal8);
        if (nLocal9 == nArg2)
        {
            nLocal1 = nLocal8;
            break;
        }
    }
    return nLocal1;
}
