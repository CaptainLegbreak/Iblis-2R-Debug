// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B2E0D0;
struct Object_144B2E0D0
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
};
struct Interface_144B2E0D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4();
};
struct Interface_144B2E0D0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual int vf2();
};

bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70
void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90

// 0x0000000144B2E0D0
int sub_0000000144B2E0D0(Object_144B2E0D0* pArg1)
{
    void* pLocal1;
    if (sub_0000000144B30A30(&pArg1->n70) && (pLocal1 = sub_0000000144B30A70(&pArg1->n70), ((Interface_144B2E0D0*)pLocal1)->vf4() == 4))
    {
        return 0x578;
    }
    else
    {
        void* pLocal2 = sub_0000000144B30A90(&pArg1->n80);
        return ((Interface_144B2E0D0_1*)pLocal2)->vf2();
    }
}
