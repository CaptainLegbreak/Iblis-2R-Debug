// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14530ADA0;
struct Object_14530ADA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_14530ADA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};

struct Class_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[1];
};

// 0x000000014530ADA0
void* sub_000000014530ADA0(Object_14530ADA0* pArg1, void* pArg2)
{
    void* pLocal1 = ((Class_14517BF50*)(&pArg1->n08))->operator->();
    ((Interface_14530ADA0*)pLocal1)->vf3(pArg2);
    return pArg2;
}
