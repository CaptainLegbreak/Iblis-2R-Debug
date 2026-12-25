// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457B5280;
struct Object_1457B5280
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Interface_1457B5280
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

bool sub_00000001457BE7C0(void*);   // 0x00000001457BE7C0
void* sub_00000001457BE800(void*);   // 0x00000001457BE800

// 0x00000001457B5280
void sub_00000001457B5280(Object_1457B5280* pArg1)
{
    if (sub_00000001457BE7C0(&pArg1->nD0))
    {
        void* pLocal1 = sub_00000001457BE800(&pArg1->nD0);
        ((Interface_1457B5280*)pLocal1)->vf4();
    }
}
