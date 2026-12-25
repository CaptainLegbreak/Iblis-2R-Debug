// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BDA7F0;
struct Object_143E35860;
struct Object_143E35860_1;
struct Object_143E35860_1
{
    void* _unk0x00[2];
};
struct Object_143E35860
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_0000000143BDA7B0(void*, void*);   // 0x0000000143BDA7B0
void sub_0000000143BDA7F0(Object_143BDA7F0*, void*);   // 0x0000000143BDA7F0
void* sub_0000000143E1F630(void*);   // 0x0000000143E1F630
void* sub_0000000143E36090();   // 0x0000000143E36090
void* sub_0000000143E6EC20(void*);   // 0x0000000143E6EC20
bool sub_0000000143E7E660(void*);   // 0x0000000143E7E660
void* sub_0000000143E85140(void*);   // 0x0000000143E85140

// 0x0000000143E35860
void sub_0000000143E35860(Object_143E35860* pArg1)
{
    Object_143BDA7F0* pLocal1 = (Object_143BDA7F0*)sub_0000000143E6EC20(sub_0000000143E36090());
    void* pLocal2;
    sub_00000001403EF270(&pLocal2);
    void* pLocal3 = nullptr;
    if (sub_0000000143E7E660(&pArg1->n38))
    {
        Object_143E35860_1 tLocal4;
        void* pLocal5;
        pLocal3 = sub_0000000140347B40(sub_0000000140381240(&tLocal4, sub_00000001404ED0E0(&pLocal5, &pLocal2, sub_0000000143E85140(&pArg1->n38))));
    }
    sub_0000000143BDA7F0(pLocal1, sub_0000000143E1F630(nullptr));
    sub_0000000143BDA7B0(pLocal1, pLocal3);
}
