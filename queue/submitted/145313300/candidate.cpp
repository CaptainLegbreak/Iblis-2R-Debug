// iblis: lang:c
typedef struct Object_145313300 Object_145313300;

struct Object_145313300
{
    unsigned int n00;                   // 0x00
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x0000000145313300
unsigned char sub_0000000145313300(Object_145313300* pArg1, unsigned long long nArg2)
{
    if (nArg2 < 4)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(i < 4)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\include\\Base\\FourCC.h", 130);
        sub_0000000144FEBC80();
    }
    return (unsigned char)(pArg1->n00 >> (nArg2 << 3) & 255);
}
