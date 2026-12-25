// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439AEE90;
struct Object_1439AEE90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    void* p30;                          // 0x30
    char _unk0x38[0x18];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};
struct Interface_1439AEE90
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
void sub_000000014399C260(void*);   // 0x000000014399C260

// 0x00000001439AEE90
void sub_00000001439AEE90(Object_1439AEE90* pArg1)
{
    void* pLocal1 = pArg1->p30;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = ((Interface_1439AEE90*)pLocal1)->vf0(1);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_000000014395F830(&pArg1->n78);
    ((Element_140889CB0*)(&pArg1->n50))->Element_140889CB0::~Element_140889CB0();
    sub_000000014399C260(&pArg1->n00);
}
