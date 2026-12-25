// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14517E220;
struct Object_14517E220
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Interface_14517E220
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

struct Class_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[1];
};

// 0x000000014517E220
void* sub_000000014517E220(Object_14517E220* pArg1, void* pArg2)
{
    void* pLocal1 = ((Class_14517BF50*)(&pArg1->n18))->operator->();
    ((Interface_14517E220*)pLocal1)->vf4(pArg2);
    return pArg2;
}
