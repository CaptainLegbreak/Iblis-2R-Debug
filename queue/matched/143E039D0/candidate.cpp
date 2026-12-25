// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E039D0;
struct Object_143E039D0_1;
struct Object_143E039D0_2;
struct Object_143E039D0_3;
struct sub_0000000143CA1600_Record;
struct Object_143E039D0_3
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143E039D0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xA17];
    unsigned char nA48;                     // 0xA48
    char _unk0xA49[0x17];
    int nA60;                               // 0xA60
};
struct Object_143E039D0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    long long n60;                          // 0x60
    long long n68;                          // 0x68
};
struct Object_143E039D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51AA50];
    unsigned char tMember51AA50;            // 0x51AA50
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CC80E0(void*, void*, long long, long long, void*);   // 0x0000000143CC80E0
void* sub_0000000143CD7190(void*, void*);   // 0x0000000143CD7190
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350

// 0x0000000143E039D0
void sub_0000000143E039D0(Object_143E039D0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143E039D0_1* pLocal1 = (Object_143E039D0_1*)sub_0000000143DEB350(&pArg1->n08);
        Object_143E039D0_2* pLocal2 = (Object_143E039D0_2*)sub_0000000143DEA3C0(&pArg1->n40);
        if (pLocal1 && pLocal2)
        {
            void* pLocal3;
            long long nLocal4;
            long long nLocal5;
            if ((pLocal3 = &sub_0000000143CA1600()->tMember51AA50, (nLocal5 = pLocal1->n68, (nLocal4 = pLocal1->n60, sub_0000000143CC80E0(pLocal3, &pLocal1->n40, nLocal4, nLocal5, &pLocal2->n30)))))
            {
                sub_0000000143CD7190(&pLocal2->nA48, &pLocal1->n40);
                pLocal2->nA60 = pLocal1->n58;
                pArg1->n18 = 3;
            }
            return;
        }
        ((Object_143E039D0_3*)sub_0000000143DEA230(&pArg1->n40))->n28 = 8;
        pArg1->n18 = 3;
    }
}
