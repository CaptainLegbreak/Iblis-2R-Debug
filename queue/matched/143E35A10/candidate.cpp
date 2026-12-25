// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35A10;
struct Object_143E35A10_1;
struct Object_143E35A10_1
{
    void* _unk0x00[2];
};
struct Object_143E35A10
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_0000000143BE01F0(void*, void*);   // 0x0000000143BE01F0
void sub_0000000143BE0230(void*, void*);   // 0x0000000143BE0230
void* sub_0000000143C65830();   // 0x0000000143C65830
void* sub_0000000143E36120();   // 0x0000000143E36120
void* sub_0000000143E6EC80(void*);   // 0x0000000143E6EC80
bool sub_0000000143E7E660(void*);   // 0x0000000143E7E660
void* sub_0000000143E85140(void*);   // 0x0000000143E85140

// 0x0000000143E35A10
void sub_0000000143E35A10(Object_143E35A10* pArg1)
{
    void* pLocal1 = sub_0000000143E6EC80(sub_0000000143E36120());
    void* pLocal2;
    sub_00000001403EF270(&pLocal2);
    void* pLocal3 = nullptr;
    if (sub_0000000143E7E660(&pArg1->n58))
    {
        Object_143E35A10_1 tLocal4;
        void* pLocal5;
        pLocal3 = sub_0000000140347B40(sub_0000000140381240(&tLocal4, sub_00000001404ED0E0(&pLocal5, &pLocal2, sub_0000000143E85140(&pArg1->n58))));
    }
    sub_0000000143BE0230(pLocal1, sub_0000000143C65830());
    sub_0000000143BE01F0(pLocal1, pLocal3);
}
