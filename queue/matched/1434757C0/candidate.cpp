// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434757C0;
struct Object_1434757C0
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Interface_1434757C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, void*);
};

void* sub_00000001434747B0(void*);   // 0x00000001434747B0

// 0x00000001434757C0
void sub_00000001434757C0(Object_1434757C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001434747B0(&pArg1->n150);
    ((Interface_1434757C0*)pLocal1)->vf6(pArg2, pArg3);
}
