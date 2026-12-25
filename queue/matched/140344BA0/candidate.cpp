// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140344BA0;
struct Object_140344BA0
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140343E20(void*, void*, int);   // 0x0000000140343E20

// 0x0000000140344BA0
void* sub_0000000140344BA0(Object_140344BA0* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    sub_0000000140343E20(&pArg1->n00, &pLocal1, 0);
    return pArg1;
}
