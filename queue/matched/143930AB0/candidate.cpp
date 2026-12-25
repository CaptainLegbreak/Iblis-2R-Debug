// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143930AB0;
struct Object_143930AB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Interface_143930AB0
{
    virtual void* vf0(int);
};

struct Element_140889CB0
{
    ~Element_140889CB0();   // 0x0000000140886B70
    void* _unk0x00[1];
};
void sub_0000000143925820(void*);   // 0x0000000143925820
int sub_000000014395F830(void*);   // 0x000000014395F830
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143930AB0
void sub_0000000143930AB0(Object_143930AB0* pArg1)
{
    void* pLocal1 = pArg1->p38;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = ((Interface_143930AB0*)pLocal1)->vf0(1);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_000000014395F830(&pArg1->n70);
    ((Element_140889CB0*)(&pArg1->n48))->Element_140889CB0::~Element_140889CB0();
    sub_0000000143925820(&pArg1->n00);
}
