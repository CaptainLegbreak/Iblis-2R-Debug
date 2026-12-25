// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35760;
struct Object_143E35760
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_0000000143BDC440(void*, void*);   // 0x0000000143BDC440
void sub_0000000143BDC480(void*, void*);   // 0x0000000143BDC480
void sub_0000000143BDC5C0(void*, void*);   // 0x0000000143BDC5C0
void* sub_0000000143E1F630(void*);   // 0x0000000143E1F630
void* sub_0000000143E1F670(void*);   // 0x0000000143E1F670
void* sub_0000000143E36060();   // 0x0000000143E36060
void sub_0000000143E37050(void*, void*);   // 0x0000000143E37050
bool sub_0000000143E4C710(void*);   // 0x0000000143E4C710
void* sub_0000000143E6EC30(void*);   // 0x0000000143E6EC30
void* sub_0000000143E85140(void*);   // 0x0000000143E85140

// 0x0000000143E35760
void sub_0000000143E35760(Object_143E35760* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    void* pLocal2;
    void* pLocal3;
    void* pLocal4 = sub_0000000140347B40(sub_0000000140381240(&pLocal2, sub_0000000143E1F670(&pLocal3)));
    void* pLocal5 = sub_0000000143E6EC30(sub_0000000143E36060());
    sub_0000000143BDC480(pLocal5, sub_0000000143E1F630(nullptr));
    sub_0000000143BDC440(pLocal5, pLocal4);
    if (sub_0000000143E4C710(&pArg1->n38))
    {
        void* pLocal6;
        void* pLocal7;
        void* pLocal8 = sub_0000000140347B40(sub_0000000140381240(&pLocal6, sub_00000001404ED0E0(&pLocal7, &pLocal1, sub_0000000143E85140(&pArg1->n38))));
        sub_0000000143BDC5C0(pLocal5, pLocal8);
    }
    sub_0000000143E37050(&pArg1->n38, &pLocal1);
}
