// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BCF520;
struct Object_143E350A0;
struct Object_143E350A0_1;
struct Object_143E350A0
{
    void* _unk0x00[2];
};
struct Object_143E350A0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_0000000143BCEDB0(void*);   // 0x0000000143BCEDB0
void sub_0000000143BCF520(Object_143BCF520*, void*);   // 0x0000000143BCF520
void* sub_0000000143E35EB0();   // 0x0000000143E35EB0
void* sub_0000000143E6ECA0(void*);   // 0x0000000143E6ECA0

// 0x0000000143E350A0
void sub_0000000143E350A0(Object_143E350A0_1* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    void* pLocal4;
    Object_143E350A0 tLocal3;
    void* pLocal2 = sub_0000000140347B40(sub_0000000140381240(&tLocal3, sub_00000001404ED0E0(&pLocal4, &pLocal1, &pArg1->n00)));
    void* pLocal5 = sub_0000000143BCEDB0(sub_0000000143E6ECA0(sub_0000000143E35EB0()));
    sub_0000000143BCF520((Object_143BCF520*)pLocal5, pLocal2);
}
