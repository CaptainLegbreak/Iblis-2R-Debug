// The code of 0x0000000143ECF030 with other addresses and constants; the names are placeholders.
struct Object_140378310;
struct Object_140378310_1;
struct Object_140378310
{
    char _unk0x00[8];
    int n08;                            // 0x08
};
struct Object_140378310_1
{
    int n00;                            // 0x00
};

void* sub_00000001403851E0(void*, void*);   // 0x00000001403851E0
void* sub_0000000140381710(void*);   // 0x0000000140381710
void* sub_0000000140381790(void*);   // 0x0000000140381790

// 0x0000000140378310
void* sub_0000000140378310(Object_140378310* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001403851E0(pLocal1, sub_0000000140381710(pArg2));
    pArg1->n08 = ((Object_140378310_1*)sub_0000000140381790(pArg3))->n00;
    return pArg1;
}
