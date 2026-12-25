// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E15970;
struct Object_143E15840;
struct Object_143E15840_1;
struct Object_143E15840_2;
struct Object_143E15840_3;
struct Object_143E15840
{
    void* p00;                          // 0x00
};
struct Object_143E15840_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143E15840_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xEF];
    unsigned char n108;                 // 0x108
};
struct Object_143E15840_3
{
    void* _unk0x00[2];
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
bool sub_0000000143E15970(Object_143E15970*);   // 0x0000000143E15970

// 0x0000000143E15840
void* sub_0000000143E15840(Object_143E15840_2* pArg1, void* pArg2)
{
    void* pLocal1;
    if (sub_0000000143E15970((Object_143E15970*)pArg1))
    {
        void* pLocal3;
        void* pLocal2;
        pLocal1 = ((Object_143E15840*)sub_00000001404ED0E0(&pLocal2, sub_00000001403EF270(&pLocal3), &((Object_143E15840_1*)(&pArg1->n18))->n00))->p00;
    }
    else
    {
        Object_143E15840_3 tLocal4;
        pLocal1 = ((Object_143E15840*)sub_00000001404ED0E0(&tLocal4, &pArg1->n108, &pArg1->n18))->p00;
    }
    sub_0000000140344E70(pArg2, &pLocal1);
    return pArg2;
}
