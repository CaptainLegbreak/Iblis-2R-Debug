// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BF42A0;
struct Object_143E35210;
struct Object_143E35210_1;
struct Object_143E35210
{
    void* _unk0x00[2];
};
struct Object_143E35210_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_0000000143BF42A0(Object_143BF42A0*, void*);   // 0x0000000143BF42A0
void* sub_0000000143E35F10();   // 0x0000000143E35F10
void* sub_0000000143E6ED60(void*);   // 0x0000000143E6ED60

// 0x0000000143E35210
void sub_0000000143E35210(Object_143E35210_1* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    void* pLocal4;
    Object_143E35210 tLocal3;
    void* pLocal2 = sub_0000000140347B40(sub_0000000140381240(&tLocal3, sub_00000001404ED0E0(&pLocal4, &pLocal1, &pArg1->n18)));
    void* pLocal5 = sub_0000000143E6ED60(sub_0000000143E35F10());
    sub_0000000143BF42A0((Object_143BF42A0*)pLocal5, pLocal2);
}
