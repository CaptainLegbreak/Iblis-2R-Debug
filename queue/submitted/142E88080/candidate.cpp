// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B829F0;
struct Object_142E88080;
struct Object_142E88080
{
    void* p00;                          // 0x00
};

void* sub_0000000141554220(void*, int);   // 0x0000000141554220
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B829F0(Object_142B829F0*, void*);   // 0x0000000142B829F0

// 0x0000000142E88080
void sub_0000000142E88080(void* pArg1, int nArg2)
{
    Object_142E88080* pLocal1 = (Object_142E88080*)sub_0000000141554220(pArg1, nArg2);
    void* pLocal2 = sub_0000000142B78350();
    void* pLocal3 = pLocal1->p00;
    sub_0000000142B829F0((Object_142B829F0*)pLocal2, pLocal3);
}
