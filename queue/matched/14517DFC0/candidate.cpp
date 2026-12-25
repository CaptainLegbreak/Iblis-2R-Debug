// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14517DFC0;
struct Object_14517DFC0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Interface_14517DFC0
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

// 0x000000014517DFC0
void* sub_000000014517DFC0(Object_14517DFC0* pArg1, void* pArg2)
{
    void* pLocal1 = ((Class_14517BF50*)(&pArg1->n18))->operator->();
    ((Interface_14517DFC0*)pLocal1)->vf3(pArg2);
    return pArg2;
}
