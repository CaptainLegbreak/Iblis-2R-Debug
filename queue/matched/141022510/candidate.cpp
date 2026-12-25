// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141022510;
struct Object_141022510_1;
struct Object_141022510_2;
struct Object_141022510
{
    unsigned char n00;                  // 0x00
};
struct Object_141022510_1
{
    Object_141022510* p00;              // 0x00
    Object_141022510_2* p08;            // 0x08
};
struct Object_141022510_2
{
    void* p00;                          // 0x00
};

void sub_0000000142EF4B00(void*);   // 0x0000000142EF4B00
bool sub_0000000142EF4C10(void*);   // 0x0000000142EF4C10

// 0x0000000141022510
void sub_0000000141022510(Object_141022510_1* pArg1)
{
    if (pArg1->p00->n00 && !sub_0000000142EF4C10(pArg1->p08->p00))
    {
        sub_0000000142EF4B00(pArg1->p08->p00);
    }
}
