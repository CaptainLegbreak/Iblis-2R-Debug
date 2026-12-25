// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E35430;
struct Object_143E35430_1;
struct Object_143E35430
{
    void* _unk0x00[2];
};
struct Object_143E35430_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_0000000143BEA950(void*);   // 0x0000000143BEA950
void sub_0000000143BEADE0(void*, void*);   // 0x0000000143BEADE0
void* sub_0000000143E35FD0();   // 0x0000000143E35FD0
void* sub_0000000143E6ECC0(void*);   // 0x0000000143E6ECC0

// 0x0000000143E35430
void sub_0000000143E35430(Object_143E35430_1* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    void* pLocal4;
    Object_143E35430 tLocal3;
    void* pLocal2 = sub_0000000140347B40(sub_0000000140381240(&tLocal3, sub_00000001404ED0E0(&pLocal4, &pLocal1, &pArg1->n08)));
    void* pLocal5 = sub_0000000143BEA950(sub_0000000143E6ECC0(sub_0000000143E35FD0()));
    sub_0000000143BEADE0(pLocal5, pLocal2);
}
