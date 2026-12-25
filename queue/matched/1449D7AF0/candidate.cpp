// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D7AF0;
struct Object_1449D7AF0_1;
struct Object_1449D7AF0_2;
struct Object_1449D7AF0_3;
struct Object_1449D7AF0_4;
struct Object_1449D7AF0_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1449D7AF0_3
{
    void* _unk0x00[3];
};
struct Object_1449D7AF0_2
{
    void* _unk0x00[3];
};
struct Object_1449D7AF0_1
{
    Object_1449D7AF0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1449D7AF0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449BCE30(void*, void*);   // 0x00000001449BCE30
bool sub_00000001449D4D70(void*, void*);   // 0x00000001449D4D70
void* sub_00000001449D5790(void*);   // 0x00000001449D5790
void* sub_00000001449D5F50(void*);   // 0x00000001449D5F50
void* sub_00000001449EA780(void*);   // 0x00000001449EA780
void* sub_00000001449F43C0(void*, void*);   // 0x00000001449F43C0
void* sub_00000001449F5B60(void*, void*);   // 0x00000001449F5B60
void* sub_0000000144AA7BD0(void*, void*);   // 0x0000000144AA7BD0

// 0x00000001449D7AF0
void sub_00000001449D7AF0(Object_1449D7AF0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA7BD0(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
        return;
    void* pLocal2 = sub_00000001449EA780(pLocal1);
    Object_1449D7AF0_2 tLocal3;
    sub_00000001449F43C0(pLocal2, &tLocal3);
    Object_1449D7AF0_3 tLocal4;
    sub_00000001449F5B60(pLocal2, &tLocal4);
    for (; sub_00000001449D4D70(&tLocal3, &tLocal4); sub_00000001449D5F50(&tLocal3))
    {
        Object_1449D7AF0_4* pLocal5 = (Object_1449D7AF0_4*)sub_00000001449D5790(&tLocal3);
        void* pLocal6 = pArg1->p08;
        sub_00000001449BCE30(pLocal6, pLocal5->p08);
    }
}
