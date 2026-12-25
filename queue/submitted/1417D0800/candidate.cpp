// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D0800;
struct Object_1417D0800_1;
struct Object_1417D0800_2;
struct Object_1417D0800_2
{
    void* _unk0x00[3];
};
struct Object_1417D0800_1
{
    void* _unk0x00[2];
};
struct Object_1417D0800
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_00000001417D3240(void*, int);   // 0x00000001417D3240
void* sub_00000001417D33D0(void*, void*, unsigned char);   // 0x00000001417D33D0
void* sub_00000001417D4360(void*, void*);   // 0x00000001417D4360
void* sub_00000001417D4640(void*, void*);   // 0x00000001417D4640

// 0x00000001417D0800
void sub_00000001417D0800(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_000000014066A710(g_0000000145C6B138);
    Object_1417D0800 tLocal2 = {};
    void* pLocal3;
    sub_00000001417D33D0(pArg1, &pLocal3, tLocal2.n00);
    void* pLocal4 = &pLocal3;
    Object_1417D0800_1 tLocal5;
    sub_00000001417D4360(pLocal4, &tLocal5);
    Object_1417D0800_2 tLocal6;
    sub_00000001417D4640(pLocal4, &tLocal6);
    for (; sub_00000001406E5890(&tLocal5, &tLocal6); sub_00000001406E6B50(&tLocal5))
    {
        int nLocal7 = *(int*)sub_00000001406E6980(&tLocal5);
        void** pLocal8 = (void**)sub_00000001417D3240(&pLocal3, nLocal7);
        if (*pLocal8 == pArg2)
        {
            nLocal1 = nLocal7;
            break;
        }
    }
    if (sub_000000014066A6C0(&nLocal1, g_0000000145C6B138))
        sub_000000014109B230(pArg1, nLocal1);
}
