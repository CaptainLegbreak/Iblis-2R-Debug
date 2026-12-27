// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BE0E0;
struct Object_1437BE0E0_1;
struct Object_1437BE0E0_2;
struct Object_1437BE0E0_3;
struct Object_1437BE0E0_4;
struct Object_1437BE0E0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437BE0E0_1
{
    long long _unk0x00[5];
};
struct Object_1437BE0E0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x20];
    unsigned char n21;                  // 0x21
};
struct Object_1437BE0E0_3
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437BE0E0_4
{
    void* p00;                          // 0x00
};

bool bcIsWhitespace(int);   // 0x00000001405E4840
bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
float sub_00000001437B0700(void*, void*);   // 0x00000001437B0700

// 0x00000001437BE0E0
float sub_00000001437BE0E0(Object_1437BE0E0* s, Object_1437BE0E0_4* end)
{
    while (bcIsWhitespace(s->n00))
    {
        s = (Object_1437BE0E0*)(&s->n04);
    }
    Object_1437BE0E0_1 buf;
    unsigned long long p = (unsigned long long)(&buf);
    void* e = (void*)(p + 33);
    Object_1437BE0E0_3* t = (Object_1437BE0E0_3*)s;
    while ((void*)p < e && t->n00 && bcIsPrint(t->n00))
    {
        unsigned char nLocal6 = *(unsigned char*)((char*)t + 0);
        t = (Object_1437BE0E0_3*)(&t->n04);
        ((Object_1437BE0E0_2*)p)->n00 = nLocal6;
        ++p;
    }
    ((Object_1437BE0E0_2*)p)->n00 = 0;
    float result = sub_00000001437B0700(&buf, &e);
    if (end)
    {
        end->p00 = (int*)s + (((char*)e - (char*)(&buf)));
    }
    return result;
}
