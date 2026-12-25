// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D9D20;
struct Object_1449D9D20_1;
struct Object_1449D9D20_2;
struct Object_1449D9D20_3;
struct Object_1449D9D20_3
{
    void* _unk0x00[5];
};
struct Object_1449D9D20_2
{
    char _unk0x00[0x28];
};
struct Object_1449D9D20_1
{
    void* _unk0x00[6];
};
struct Object_1449D9D20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void sub_000000014498FDB0(void*, void*, void*);   // 0x000000014498FDB0
float sub_0000000144991D70(void*, void*);   // 0x0000000144991D70
void* sub_000000014499A8E0(void*, void*);   // 0x000000014499A8E0
void* sub_00000001449C3150(void*, void*, void*);   // 0x00000001449C3150

// 0x00000001449D9D20
void sub_00000001449D9D20(Object_1449D9D20* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = pArg1->p00;
        Object_1449D9D20_1 tLocal2;
        Object_1449D9D20_1* pLocal3 = &tLocal2;
        Object_1449D9D20_2 tLocal4;
        sub_000000014499A8E0(&tLocal4, sub_00000001449C3150(pLocal3, &pArg1->n08, &nArg2));
        sub_0000000144991D70(pLocal1, &tLocal4);
        sub_0000000140356920(&tLocal4);
        sub_000000014038C0B0(&pArg1->n30);
        return;
    }
    void* pLocal5 = pArg1->p00;
    Object_1449D9D20_3 tLocal6;
    Object_1449D9D20_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_00000001403D4050(pLocal7, &pArg1->n30);
    sub_000000014498FDB0(pLocal5, &pArg1->n08, pLocal8);
}
