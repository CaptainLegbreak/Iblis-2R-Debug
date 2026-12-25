// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A2250;
struct Object_1434A0B70;
struct Object_1434A0B70_1;
struct Object_1434A0B70_2;
struct Object_1434A0B70
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_1434A0B70_1
{
    Object_1434A0B70* p00;              // 0x00
    void* p08;                          // 0x08
};
struct Object_1434A0B70_2
{
    void* _unk0x00[3];
};

int sub_00000001434A2250(void*, void*, Object_1434A2250*, int, int*);   // 0x00000001434A2250

// 0x00000001434A0B70
int sub_00000001434A0B70(Object_1434A0B70_1* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p00->p48;
    Object_1434A0B70_2 tLocal3;
    void* pLocal2 = ((void* (*)(void*, void*, void*))pLocal1)(pArg1, &tLocal3, pArg4);
    void* pLocal4 = pArg1->p08;
    return sub_00000001434A2250(pLocal4, pLocal2, (Object_1434A2250*)pArg2, nArg3, (int*)pArg4);
}
