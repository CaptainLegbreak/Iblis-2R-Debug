// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A22B20;
struct Object_144A22B20_1;
struct Object_144A22B20_2;
struct Object_144A22B20_3;
struct Object_144A22B20_4;
struct Object_144A22B20_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144A22B20_3
{
    Object_144A22B20* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_144A22B20_2
{
    void* _unk0x00[4];
};
struct Object_144A22B20_1
{
    void* _unk0x00[3];
};
struct Object_144A22B20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void sub_00000001448B9390(void*);   // 0x00000001448B9390
void sub_0000000144A24F20(void*);   // 0x0000000144A24F20
bool sub_0000000144A25090(void*, void*);   // 0x0000000144A25090
void* sub_0000000144A252C0(void*);   // 0x0000000144A252C0
void* sub_0000000144A252F0(void*);   // 0x0000000144A252F0
void* sub_0000000144A25760(void*, int);   // 0x0000000144A25760
void* sub_0000000144A26130(void*, void*);   // 0x0000000144A26130
void sub_0000000144A26250(void*);   // 0x0000000144A26250
void* sub_0000000144A26530(void*, void*);   // 0x0000000144A26530

// 0x0000000144A22B20
void sub_0000000144A22B20(Object_144A22B20* pArg1)
{
    Object_144A22B20* pLocal1 = pArg1;
    Object_144A22B20_1 tLocal2;
    sub_0000000144A26130(pLocal1, &tLocal2);
    Object_144A22B20_2 tLocal3;
    Object_144A22B20_3 tLocal4;
    for (; sub_0000000144A25090(&tLocal2, sub_0000000144A26530(tLocal4.p00 = pArg1, &tLocal3)); sub_0000000144A252F0(&tLocal2))
    {
        tLocal4.p08 = ((Object_144A22B20_4*)sub_0000000144A252C0(&tLocal2))->p08;
        void* pLocal5 = tLocal4.p08;
        if (pLocal5)
            tLocal4.p10 = sub_0000000144A25760(pLocal5, 1);
        else
            tLocal4.p10 = nullptr;
    }
    sub_0000000144A26250(&pArg1->n00);
    sub_00000001448B9390(&pArg1->n28);
    sub_0000000144A24F20(&pArg1->n00);
}
