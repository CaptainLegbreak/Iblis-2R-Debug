// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439735F0;
struct Object_1439735F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
};
struct Interface_1439735F0
{
    virtual void* vf0(int);
};

struct Element_140889CB0
{
    ~Element_140889CB0();   // 0x0000000140886B70
    void* _unk0x00[1];
};
int sub_000000014395F830(void*);   // 0x000000014395F830
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001439735F0
void sub_00000001439735F0(Object_1439735F0* pArg1)
{
    void* pLocal1 = pArg1->p18;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = ((Interface_1439735F0*)pLocal1)->vf0(1);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_000000014395F830(&pArg1->n60);
    ((Element_140889CB0*)(&pArg1->n38))->Element_140889CB0::~Element_140889CB0();
}
