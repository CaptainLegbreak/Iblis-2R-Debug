// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1459F1780;
struct Object_1459F1780
{
    unsigned char n00;                  // 0x00
};
struct Interface_1459F1780
{
    virtual void vf0();
    virtual void vf1(void*, void*);
};


// 0x00000001459F1780
void sub_00000001459F1780(unsigned long long nArg1, unsigned long long nArg2, void* pArg3)
{
    ((Interface_1459F1780*)pArg3)->vf1((void*)nArg1, (void*)nArg2);
    for (; nArg2 > 0; --nArg2, ++nArg1)
    {
        while (!((Object_1459F1780*)nArg1)->n00)
        {
            ((Interface_1459F1780*)pArg3)->vf1((void*)nArg1, (void*)1);
        }
    }
}
