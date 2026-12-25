// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144CACF10;
struct Object_144CACF10_1;
struct Object_144CACF10_2;
struct Object_144CACF10_3;
struct Object_144CACF10
{
    char _unk0x00[8];
};
struct Object_144CACF10_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144CACF10_2
{
    long long _unk0x00[5];
};
struct Object_144CACF10_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* Erase(void*, void*);   // 0x00000001403BFE60
float sub_00000001449D46B0(void*);   // 0x00000001449D46B0
void sub_0000000144A36800(void*, void*);   // 0x0000000144A36800
int sub_0000000144A39CD0(void*);   // 0x0000000144A39CD0
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
void* sub_0000000144CAFF30(void*);   // 0x0000000144CAFF30
bool sub_0000000144CB02D0(void*);   // 0x0000000144CB02D0

// 0x0000000144CACF10
float sub_0000000144CACF10(Object_144CACF10_3* pArg1, Object_144CACF10_1* pArg2)
{
    Object_144CACF10 tLocal1;
    sub_0000000144AB6B90(&tLocal1, sub_0000000144A39CD0(pArg2->p08));
    if (sub_0000000144CB02D0(pArg2->p08))
    {
        Object_144CACF10_2 tLocal2;
        Erase(&tLocal2, sub_0000000144CAFF30(pArg2->p08));
    }
    void* pLocal3 = &pArg1->n08;
    sub_0000000144A36800(pLocal3, &tLocal1);
    return sub_00000001449D46B0(&tLocal1);
}
