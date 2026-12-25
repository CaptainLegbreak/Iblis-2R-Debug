// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14067AA90;
struct Object_14067AD90;
struct Object_14068C0B0;
struct Object_1406ED0F0;
struct Object_14121C1D0;
struct Object_14121C1D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_14067AA90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
};

int sub_0000000140672BE0(int);   // 0x0000000140672BE0
void* sub_000000014067AA90(Object_14067AA90*, long long);   // 0x000000014067AA90
void* sub_000000014067AD90(Object_14067AD90*, long long);   // 0x000000014067AD90
bool sub_000000014067AFE0(void*);   // 0x000000014067AFE0
void* sub_000000014068C0B0(Object_14068C0B0*);   // 0x000000014068C0B0
void* sub_00000001406ED0F0(Object_1406ED0F0*);   // 0x00000001406ED0F0
void* sub_0000000141094B40(void*);   // 0x0000000141094B40
void* sub_0000000141094BA0(void*);   // 0x0000000141094BA0
void sub_000000014109C200(void*, int, unsigned short);   // 0x000000014109C200
void sub_000000014109C2A0(void*, void*, void*, void*);   // 0x000000014109C2A0
unsigned short sub_000000014109D8B0(int);   // 0x000000014109D8B0
void* sub_00000001413F6A70(void*);   // 0x00000001413F6A70
void* sub_00000001413FB560(void*);   // 0x00000001413FB560

// 0x000000014121C1D0
void sub_000000014121C1D0(Object_14067AA90* pArg1)
{
    for (long long nLocal1 = (long long)sub_000000014068C0B0((Object_14068C0B0*)(&pArg1->n00)); nLocal1 != 0; --nLocal1)
    {
        Object_14067AA90* pLocal2 = pArg1;
        Object_14121C1D0* pLocal3 = (Object_14121C1D0*)sub_000000014067AA90(pLocal2, nLocal1 - 1);
        if (sub_000000014067AFE0(&pLocal3->n20))
        {
            void* pLocal4 = sub_0000000141094B40(&pLocal3->n00);
            void* pLocal5 = sub_00000001413FB560(sub_0000000141094BA0(&pLocal3->n20));
            void* pLocal6 = sub_00000001413F6A70(sub_0000000141094BA0(&pLocal3->n20));
            sub_000000014109C2A0(pLocal4, pArg1, pLocal6, pLocal5);
        }
    }
    for (long long nLocal7 = (long long)sub_00000001406ED0F0((Object_1406ED0F0*)(&pArg1->n40)); nLocal7 != 0; --nLocal7)
    {
        Object_14067AD90* pLocal8 = (Object_14067AD90*)(&pArg1->n40);
        int nLocal9 = *(int*)sub_000000014067AD90(pLocal8, nLocal7 - 1);
        if ((unsigned long long)(unsigned int)(sub_0000000140672BE0(nLocal9) & 0xFFFFF) == nLocal7 - 1)
            sub_000000014109C200(pArg1, nLocal9, (unsigned short)(sub_000000014109D8B0(nLocal9) + 1));
    }
}
