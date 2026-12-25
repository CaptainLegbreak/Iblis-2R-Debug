// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415857B0;
struct Object_1415857B0_1;
struct Object_1415857B0_2;
struct Object_1415857B0_3;
struct Object_1415857B0
{
    void* _unk0x00[2];
};
struct Object_1415857B0_1
{
    void* p00;                          // 0x00
};
struct Object_1415857B0_2
{
    Object_1415857B0_1* p00;            // 0x00
};
struct Object_1415857B0_3
{
    void* _unk0x00[2];
};

void* sub_00000001415870E0(void*, void*);   // 0x00000001415870E0
void sub_00000001415882B0(void*);   // 0x00000001415882B0
void sub_0000000141588DF0(void*);   // 0x0000000141588DF0
void sub_0000000141588F30(void*);   // 0x0000000141588F30
void sub_0000000141589270(void*, void*);   // 0x0000000141589270

// 0x00000001415857B0
unsigned char sub_00000001415857B0(Object_1415857B0_2* pArg1, void* pArg2)
{
    Object_1415857B0 tLocal1;
    sub_00000001415882B0(&tLocal1);
    void* pLocal2 = pArg1->p00->p00;
    unsigned char nLocal3 = (unsigned char)((bool (*)(void*, void*, int))pLocal2)(pArg1, &tLocal1, 3);
    Object_1415857B0_3 tLocal4;
    sub_0000000141589270(pArg2, sub_00000001415870E0(&tLocal4, &tLocal1));
    sub_0000000141588F30(&tLocal4);
    unsigned char nLocal5 = nLocal3;
    sub_0000000141588DF0(&tLocal1);
    return (unsigned char)nLocal5;
}
