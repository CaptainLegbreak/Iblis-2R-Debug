// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDCCB0;
struct sub_0000000143CA1600_Record;
struct Object_143DDCCB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

bool sub_0000000143C65740();   // 0x0000000143C65740
int sub_0000000143C657D0();   // 0x0000000143C657D0
unsigned long long sub_0000000143C658D0();   // 0x0000000143C658D0
void sub_0000000143C65900();   // 0x0000000143C65900
bool sub_0000000143C65930();   // 0x0000000143C65930
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA1D90(void*, int);   // 0x0000000143CA1D90
void sub_0000000143DD7770(void*, int, void*, void*);   // 0x0000000143DD7770
int sub_0000000143E1F600();   // 0x0000000143E1F600

// 0x0000000143DDCCB0
void sub_0000000143DDCCB0(Object_143DDCCB0* pArg1, void* pArg2)
{
    if (pArg1->n08 == 2)
    {
        int nLocal1 = sub_0000000143C657D0();
        if (sub_0000000143C65740())
            pArg1->n08 = 1;
        else if (nLocal1 == 4)
        {
            void* pLocal2 = (void*)sub_0000000143C658D0();
            sub_0000000143DD7770(pArg1, 2, pLocal2, nullptr);
            sub_0000000143CA1600_Record* pLocal3 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal3, 2);
            pArg1->n08 = 4;
        }
        if (sub_0000000143C65930())
        {
            sub_0000000143CA1600_Record* pLocal4 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal4, 4);
            sub_0000000143C65900();
        }
    }
    if (pArg1->n08 == 3)
    {
        int nLocal5 = sub_0000000143E1F600();
        if (nLocal5 == 0 || nLocal5 == 6)
            pArg1->n08 = 0;
    }
}
