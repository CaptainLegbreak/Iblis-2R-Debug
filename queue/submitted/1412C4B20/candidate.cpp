// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C4B20;
struct Object_1412C4B20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_00000001411DFC10(void*);   // 0x00000001411DFC10
void sub_00000001412251D0(void*, void*);   // 0x00000001412251D0

// 0x00000001412C4B20
void sub_00000001412C4B20(Object_1412C4B20* pArg1)
{
    void* pLocal1 = sub_00000001411DFC10(&pArg1->n08);
    void* pLocal2 = pArg1->p00;
    sub_00000001412251D0(pLocal2, pLocal1);
}
