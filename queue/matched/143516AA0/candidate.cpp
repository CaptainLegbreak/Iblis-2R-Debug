// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143516AA0;
struct Object_143516AA0_1;
struct Object_143516AA0_2;
struct Object_143516AA0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_143516AA0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143516AA0_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_143516AA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
};

bool sub_0000000143517390(void*, void*);   // 0x0000000143517390
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143518D00(void*, void*, unsigned char);   // 0x0000000143518D00
void* sub_0000000143519730(void*);   // 0x0000000143519730
void* sub_0000000143519AB0(void*);   // 0x0000000143519AB0
void* sub_0000000143519B10(void*);   // 0x0000000143519B10
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

// 0x0000000143516AA0
unsigned char sub_0000000143516AA0(Object_143516AA0* pArg1)
{
    unsigned char success = 1;
    void* entryCount = sub_0000000143519E20(&pArg1->n38);
    Object_143516AA0_1 tLocal3 = {};
    sub_0000000143518D00(sub_0000000143519AB0(&pArg1->n38), &((Object_143516AA0_2*)sub_0000000143519B10(&pArg1->n38))->n00, tLocal3.n00);
    unsigned long long index = 0;
    for (; (void*)index < entryCount; ++index)
    {
        if (!sub_0000000143517390(pArg1, (void*)index))
        {
            success = 0;
        }
    }
    void* pLocal5;
    int nLocal6;
    if (success && (pLocal5 = sub_0000000143519730(pArg1), ((Interface_143516AA0*)pLocal5)->vf3()))
    {
        nLocal6 = 1;
    }
    else
    {
        nLocal6 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal6 + 0));
}
