// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AD5B30;
struct Object_144AD5B30_1;
struct Object_144AD5B30_2;
struct Object_144AD5B30_3;
struct Object_144AD5B30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144AD5B30_1
{
    void* _unk0x00[3];
};
struct Object_144AD5B30_2
{
    void* _unk0x00[4];
};
struct Object_144AD5B30_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000144AD29A0(void*, void*);   // 0x0000000144AD29A0
void* sub_0000000144AD2E60(void*);   // 0x0000000144AD2E60
void* sub_0000000144AD9760(void*, void*);   // 0x0000000144AD9760
void sub_0000000144ADA1D0(void*, void*, void*);   // 0x0000000144ADA1D0

// 0x0000000144AD5B30
void* sub_0000000144AD5B30(Object_144AD5B30* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_144AD5B30_1 tLocal2;
    sub_0000000144ADA1D0(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n08;
    Object_144AD5B30_2 tLocal4;
    return sub_0000000144AD29A0(&tLocal2, sub_0000000144AD9760(pLocal3, &tLocal4)) ? &((Object_144AD5B30_3*)sub_0000000144AD2E60(&tLocal2))->n08 : 0;
}
