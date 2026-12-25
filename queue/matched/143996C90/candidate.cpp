// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_143996C90;
struct Object_143996C90
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x10];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
};
struct Interface_143996C90
{
    virtual void* vf0(int);
};

void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
int sub_000000014395F830(void*);   // 0x000000014395F830
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143996C90
void sub_0000000143996C90(Object_143996C90* pArg1)
{
    if (pArg1->p28)
    {
        void* pLocal1 = pArg1->p28;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = ((Interface_143996C90*)pLocal1)->vf0(1);
        }
        else
        {
            pLocal2 = 0;
        }
    }
    sub_000000014395F830(&pArg1->n68);
    sub_0000000140886B70((Object_140886B70*)(&pArg1->n40));
}
