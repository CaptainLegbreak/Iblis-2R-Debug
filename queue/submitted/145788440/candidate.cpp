// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457C2CF0;
struct Object_1457C34B0;
struct sub_000000014033A950_Object;
struct Object_145788440;
struct Object_145788440
{
    char _unk0x00[0x660];
    unsigned char n660;                 // 0x660
};
struct Interface_145788440
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001457C2CF0(Object_1457C34B0*, Object_1457C2CF0*, void*);   // 0x00000001457C2CF0

// 0x0000000145788440
unsigned char sub_0000000145788440(Object_145788440* pArg1, void* pArg2, void* pArg3)
{
    if (!((Interface_145788440*)pArg1)->vf4())
    {
        return 0;
    }
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n660);
    unsigned char nLocal2 = (unsigned char)sub_00000001457C2CF0((Object_1457C34B0*)pArg1, (Object_1457C2CF0*)pArg2, pArg3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return (unsigned char)nLocal2;
}
