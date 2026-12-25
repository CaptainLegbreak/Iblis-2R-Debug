// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDCF40;
struct Object_143DDCF40_1;
struct sub_0000000143CA1600_Record;
struct Object_143DDCF40_1
{
    char _unk0x00[0xEB78];
    unsigned char nEB78;                    // 0xEB78
    char _unk0xEB79[0x2F];
    int nEBA8;                              // 0xEBA8
    bool bEBAC;                             // 0xEBAC
};
struct Object_143DDCF40
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern char g_0000000148770D7F[];   // 0x0000000148770D7F
void* sub_0000000142B1D630(void*, void*);   // 0x0000000142B1D630
bool sub_0000000143C65770();   // 0x0000000143C65770
int sub_0000000143C657D0();   // 0x0000000143C657D0
void sub_0000000143C65800();   // 0x0000000143C65800
void* sub_0000000143C65830();   // 0x0000000143C65830
void sub_0000000143C65A80();   // 0x0000000143C65A80
void* sub_0000000143C65AB0(void*);   // 0x0000000143C65AB0
int sub_0000000143C65AF0();   // 0x0000000143C65AF0
bool sub_0000000143C65B20();   // 0x0000000143C65B20
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA1D90(void*, int);   // 0x0000000143CA1D90
void sub_0000000143DD7770(void*, int, void*, void*);   // 0x0000000143DD7770

// 0x0000000143DDCF40
void sub_0000000143DDCF40(Object_143DDCF40* pArg1, Object_143DDCF40_1* pArg2)
{
    if (pArg1->n08 == 2)
    {
        if (sub_0000000143C65770())
        {
            sub_0000000142B1D630(&pArg2->nEB78, g_0000000148770D7F);
            sub_0000000143C65AB0(&pArg2->nEB78);
            pArg2->nEBA8 = sub_0000000143C65AF0();
            pArg2->bEBAC = sub_0000000143C65B20();
            pArg1->n08 = 1;
            sub_0000000143CA1600_Record* pLocal1 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal1, 2);
        }
        else if (sub_0000000143C657D0() == 4 || sub_0000000143C657D0() == 2)
        {
            void* pLocal2 = sub_0000000143C65830();
            sub_0000000143DD7770(pArg1, 4, pLocal2, nullptr);
            sub_0000000143CA1600_Record* pLocal3 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal3, 2);
            sub_0000000143C65800();
        }
        return;
    }
    if (pArg1->n08 == 1)
    {
        if (!sub_0000000143C65770())
        {
            sub_0000000143DD7770(pArg1, 3, nullptr, nullptr);
            sub_0000000143CA1600_Record* pLocal4 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal4, 3);
        }
        return;
    }
    if (pArg1->n08 == 3)
    {
        if (!sub_0000000143C65770())
        {
            pArg1->n08 = 0;
            sub_0000000143CA1600_Record* pLocal5 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal5, 3);
            return;
        }
        sub_0000000143C65A80();
    }
}
