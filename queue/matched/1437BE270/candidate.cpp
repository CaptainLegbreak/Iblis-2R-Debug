// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BE270;
struct Object_1437BE270_1;
struct Object_1437BE270_2;
struct Object_1437BE270_3;
struct Object_1437BE270_4;
struct Object_1437BE270
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437BE270_1
{
    long long _unk0x00[5];
};
struct Object_1437BE270_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x20];
    unsigned char n21;                  // 0x21
};
struct Object_1437BE270_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437BE270_4
{
    void* p00;                          // 0x00
};

bool sub_00000001405E4840(int);   // 0x00000001405E4840
bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
double sub_00000001437B0760(void*, void*);   // 0x00000001437B0760

// 0x00000001437BE270
double sub_00000001437BE270(Object_1437BE270* s, Object_1437BE270_4* end)
{
    while (sub_00000001405E4840(s->n00))
    {
        s = (Object_1437BE270*)(&s->n02);
    }
    Object_1437BE270_1 buf;
    unsigned long long p = (unsigned long long)(&buf);
    void* e = (void*)(p + 33);
    Object_1437BE270_3* t = (Object_1437BE270_3*)s;
    while ((void*)p < e && t->n00 && bcIsPrint(t->n00))
    {
        unsigned char nLocal6 = *(unsigned char*)((char*)t + 0);
        t = (Object_1437BE270_3*)(&t->n02);
        ((Object_1437BE270_2*)p)->n00 = nLocal6;
        ++p;
    }
    ((Object_1437BE270_2*)p)->n00 = 0;
    double result = sub_00000001437B0760(&buf, &e);
    if (end)
    {
        end->p00 = (short*)s + (((char*)e - (char*)(&buf)));
    }
    return result;
}
