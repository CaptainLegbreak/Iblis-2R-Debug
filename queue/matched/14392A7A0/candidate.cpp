// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_14392A7A0;
struct Object_14392A7A0_1;
struct Object_14392A7A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14392A7A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_14392A7A0_1* p08;                // 0x08
};
struct Object_140590EC0
{
    void* _unk0x00[2];
};

void* sub_0000000140590760(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* sub_0000000143929450(void*, void*);   // 0x0000000143929450
void sub_0000000143929490(void*, void*);   // 0x0000000143929490
void* sub_000000014392AA40(void*);   // 0x000000014392AA40
void* sub_000000014392B0B0(void*, void*);   // 0x000000014392B0B0

// 0x000000014392A7A0
void sub_000000014392A7A0(void* pArg1)
{
    int nLocal1;
    sub_0000000143929450(&nLocal1, sub_000000014392AA40(pArg1));
    void* pLocal2 = &nLocal1;
    Object_140590EC0 tLocal3;
    sub_0000000140590760(&tLocal3, pLocal2, &((Object_14392A7A0*)pArg1)->n00);
    void* pLocal4 = sub_000000014392AA40(pArg1);
    Object_14392A7A0_1* pLocal5 = (Object_14392A7A0_1*)sub_000000014392B0B0(pLocal4, (void*)1);
    sub_0000000143929490(&pLocal5->n00, &pLocal5);
    sub_0000000143929490(&pLocal5->n08, &pLocal5);
    ((Object_14392A7A0*)pArg1)->p08 = pLocal5;
    sub_0000000140592340((void**)(&tLocal3));
    sub_0000000140590EC0(&tLocal3);
}
