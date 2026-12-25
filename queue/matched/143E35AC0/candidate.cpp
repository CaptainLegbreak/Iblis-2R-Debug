// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35AC0;
struct Object_143E35AC0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_0000000143BDE600(void*, void*);   // 0x0000000143BDE600
void sub_0000000143BDE640(void*, void*);   // 0x0000000143BDE640
void sub_0000000143BDE680(void*, int);   // 0x0000000143BDE680
void sub_0000000143BDE830(void*, void*);   // 0x0000000143BDE830
int sub_0000000143C658A0();   // 0x0000000143C658A0
unsigned long long sub_0000000143C658D0();   // 0x0000000143C658D0
void* sub_0000000143C659A0(void*);   // 0x0000000143C659A0
void* sub_0000000143E360F0();   // 0x0000000143E360F0
void sub_0000000143E370E0(void*, void*);   // 0x0000000143E370E0
void* sub_0000000143E6EC40(void*);   // 0x0000000143E6EC40
bool sub_0000000143E7E660(void*);   // 0x0000000143E7E660
void* sub_0000000143E85140(void*);   // 0x0000000143E85140

// 0x0000000143E35AC0
void sub_0000000143E35AC0(Object_143E35AC0* pArg1)
{
    void* pLocal1 = sub_0000000143E6EC40(sub_0000000143E360F0());
    void* pLocal2;
    sub_00000001403EF270(&pLocal2);
    void* pLocal3;
    void* pLocal4;
    sub_0000000143BDE600(pLocal1, sub_0000000140347B40(sub_0000000140381240(&pLocal3, sub_0000000143C659A0(&pLocal4))));
    switch (sub_0000000143C658A0())
    {
    case 0:
        sub_0000000143BDE680(pLocal1, 0);
        break;
    case 1:
        sub_0000000143BDE680(pLocal1, 1);
        break;
    case 2:
        sub_0000000143BDE680(pLocal1, 2);
        break;
    case 3:
        sub_0000000143BDE680(pLocal1, 3);
        break;
    case 4:
        sub_0000000143BDE680(pLocal1, 4);
    }
    if (sub_0000000143C658D0())
        sub_0000000143BDE640(pLocal1, (void*)sub_0000000143C658D0());
    if (sub_0000000143E7E660(&pArg1->n48))
    {
        void* pLocal5;
        void* pLocal6;
        void* pLocal7 = sub_0000000140347B40(sub_0000000140381240(&pLocal5, sub_00000001404ED0E0(&pLocal6, &pLocal2, sub_0000000143E85140(&pArg1->n48))));
        sub_0000000143BDE830(pLocal1, pLocal7);
    }
    sub_0000000143E370E0(&pArg1->n48, &pLocal2);
}
