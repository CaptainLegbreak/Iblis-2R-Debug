// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DE480;
struct Object_1449DE480_1;
struct Object_1449DE480_2;
struct Object_1449DE480_3;
struct Object_1449DE480_4;
struct Object_1449DE480_4
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};
struct Object_1449DE480_3
{
    void* _unk0x00[4];
};
struct Object_1449DE480_2
{
    void* _unk0x00[3];
};
struct Object_1449DE480_1
{
    Object_1449DE480* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1449DE480
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143DA0660(void*);   // 0x0000000143DA0660
void* sub_00000001449BD2E0(void*, void*);   // 0x00000001449BD2E0
bool sub_00000001449D4DC0(void*, void*);   // 0x00000001449D4DC0
void* sub_00000001449D57B0(void*);   // 0x00000001449D57B0
void* sub_00000001449D6000(void*);   // 0x00000001449D6000
void* sub_00000001449EA790(void*);   // 0x00000001449EA790
void* sub_00000001449F44C0(void*, void*);   // 0x00000001449F44C0
void* sub_00000001449F5C40(void*, void*);   // 0x00000001449F5C40
void* sub_0000000144AA7C70(void*, void*);   // 0x0000000144AA7C70

// 0x00000001449DE480
void sub_00000001449DE480(Object_1449DE480_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA7C70(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
        return;
    void* pLocal2 = sub_00000001449EA790(pLocal1);
    Object_1449DE480_2 tLocal3;
    sub_00000001449F44C0(pLocal2, &tLocal3);
    Object_1449DE480_3 tLocal4;
    sub_00000001449F5C40(pLocal2, &tLocal4);
    for (; sub_00000001449D4DC0(&tLocal3, &tLocal4); sub_00000001449D6000(&tLocal3))
    {
        Object_1449DE480_4 tLocal5;
        tLocal5 = *(Object_1449DE480_4*)sub_00000001449D57B0(&tLocal3);
        void* pLocal6 = pArg1->p08;
        void* pLocal7 = sub_0000000143DA0660(tLocal5.p08);
        if (sub_000000014034CF20(pLocal7, pLocal6))
        {
            void* pLocal8 = pArg1->p10;
            sub_00000001449BD2E0(pLocal8, &tLocal5);
        }
    }
}
