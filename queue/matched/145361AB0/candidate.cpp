// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145361C20;
struct Object_145361C60;
struct Object_145361AB0;
struct Object_145361AB0
{
    unsigned long long n00;             // 0x00
};

void* sub_0000000145361C20(Object_145361C20*);   // 0x0000000145361C20
unsigned char sub_0000000145361C60(Object_145361C60*, long long, void*);   // 0x0000000145361C60

// one object in the frame
struct Group_145361AB0_1
{
    unsigned short nLocal1; unsigned short p;
    unsigned short nLocal2;
};

// 0x0000000145361AB0
bool sub_0000000145361AB0(long long nArg1, void* pArg2, Object_145361AB0* pArg3)
{
    pArg3->n00 = 0;
    if (pArg2 < (void*)5)
    {
        pArg3->n00 = 5;
        return false;
    }
    Group_145361AB0_1 tGroup1;

    sub_0000000145361C20((Object_145361C20*)(&tGroup1.nLocal1));
    if (!sub_0000000145361C60((Object_145361C60*)(&tGroup1.nLocal1), nArg1, pArg2))
    {
        return false;
    }
    pArg3->n00 = (unsigned long long)(unsigned int)tGroup1.nLocal2 + 5;
    return (void*)pArg3->n00 <= pArg2;
}
