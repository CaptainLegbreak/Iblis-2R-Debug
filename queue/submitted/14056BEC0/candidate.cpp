// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14056BEC0;
struct Object_14056BEC0_1;
struct Object_14056BEC0_2;
struct Object_14056BEC0_3;
struct Object_14056BEC0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14056BEC0_2
{
    char _unk0x00[0x60];
};
struct Object_14056BEC0_1
{
    char _unk0x00[0x60];
};
struct Object_14056BEC0
{
    char _unk0x00[0x60];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_00000001405729C0(void*, void*);   // 0x00000001405729C0
unsigned short sub_0000000140B15DB0(void*, void*, int);   // 0x0000000140B15DB0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90

// 0x000000014056BEC0
void sub_000000014056BEC0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14056BEC0 tLocal1;
    sub_00000001405715E0(&tLocal1);
    sub_00000001404109E0(&tLocal1, (void*)"%s#Count", pArg1);
    unsigned short nLocal2 = sub_0000000140B15DB0(pArg3, sub_000000014033DC20(&tLocal1), -1);
    if ((short)nLocal2 > 0)
    {
        Object_14056BEC0_1 tLocal3;
        sub_00000001405715E0(&tLocal3);
        sub_00000001404109E0(&tLocal3, (void*)"%s#StatParam", pArg1);
        Object_14056BEC0_2 tLocal4;
        sub_00000001405715E0(&tLocal4);
        sub_00000001404109E0(&tLocal4, (void*)"%s#Value", pArg1);
        for (int nLocal5 = 0; nLocal5 < (short)nLocal2; ++nLocal5)
        {
            int nLocal6 = sub_0000000140B15E90(pArg3, sub_000000014033DC20(&tLocal3), nLocal5);
            int nLocal7 = sub_0000000140B15E90(pArg3, sub_000000014033DC20(&tLocal4), nLocal5);
            *(unsigned char*)sub_00000001405729C0(pArg2, &nLocal6) = 1;
            ((Object_14056BEC0_3*)sub_00000001405729C0(pArg2, &nLocal6))->n04 = nLocal7;
        }
        sub_0000000140572060(&tLocal4);
        sub_0000000140572060(&tLocal3);
    }
    sub_0000000140572060(&tLocal1);
}
