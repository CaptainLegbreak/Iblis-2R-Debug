// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ADD190;
struct Object_144ADD190_1;
struct Object_144ADD190_2;
struct Object_144ADD190_3;
struct Object_144ADD190_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144ADD190_2
{
    void* _unk0x00[4];
};
struct Object_144ADD190_1
{
    void* _unk0x00[3];
};
struct Object_144ADD190
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000144AC3EA0(void*);   // 0x0000000144AC3EA0
bool sub_0000000144ADFBE0(void*, void*);   // 0x0000000144ADFBE0
void* sub_0000000144ADFDC0(void*);   // 0x0000000144ADFDC0
void* sub_0000000144AE05A0(void*, void*);   // 0x0000000144AE05A0
void* sub_0000000144AE0880(void*, void*, void*);   // 0x0000000144AE0880

// 0x0000000144ADD190
void sub_0000000144ADD190(Object_144ADD190* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_144ADD190_1 tLocal2;
    sub_0000000144AE0880(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n08;
    Object_144ADD190_2 tLocal4;
    if (sub_0000000144ADFBE0(&tLocal2, sub_0000000144AE05A0(pLocal3, &tLocal4)))
    {
        void* pLocal5 = ((Object_144ADD190_3*)sub_0000000144ADFDC0(&tLocal2))->p08;
        sub_0000000144AC3EA0(pLocal5);
    }
}
