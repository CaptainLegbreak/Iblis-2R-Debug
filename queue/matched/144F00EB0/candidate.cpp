// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F00980;
struct Object_144F00C10;
struct Object_144F00EB0;
struct Object_144F00EB0
{
    char _unk0x00[0x20];
};
struct Object_144F00C10
{
    void* _unk0x00[14];
};
struct Object_144F00980
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000144A51FC0(void*);   // 0x0000000144A51FC0
void sub_0000000144F008C0(void*, void*, void*);   // 0x0000000144F008C0
void sub_0000000144F00980(Object_144F00980*, int*);   // 0x0000000144F00980
void sub_0000000144F00C10(Object_144F00C10*);   // 0x0000000144F00C10

// 0x0000000144F00EB0
void sub_0000000144F00EB0(Object_144F00980* pArg1, void* pArg2)
{
    Object_144F00980* pLocal1 = pArg1;
    Object_144F00EB0 tLocal2;
    sub_0000000144F00980(pLocal1, (int*)(&tLocal2));
    Object_144F00C10 tLocal3;
    sub_0000000144A51FC0(&tLocal3);
    sub_0000000144F00C10(&tLocal3);
    sub_0000000144F008C0(&tLocal3, &pArg1->nB0, (void*)64);
    sub_0000000144F008C0(&tLocal3, &tLocal2, (void*)32);
    sub_0000000144F00980((Object_144F00980*)(&tLocal3), (int*)pArg2);
}
