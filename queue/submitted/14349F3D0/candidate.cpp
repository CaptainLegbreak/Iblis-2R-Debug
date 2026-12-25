// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A1B50;
struct Object_14349F3D0;
struct Object_14349F3D0_1;
struct Object_14349F3D0
{
    int n00;                            // 0x00
};
struct Object_14349F3D0_1
{
    void* _unk0x00[2];
};

char sub_000000014349F110(int);   // 0x000000014349F110
bool sub_00000001434A1B50(void*, void*, void*, Object_1434A1B50*);   // 0x00000001434A1B50
void sub_00000001434A1C90(void*, void*, void*, int, void*);   // 0x00000001434A1C90
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014349F3D0
void sub_000000014349F3D0(void* pArg1, void* pArg2, void* pArg3, int nArg4, Object_14349F3D0* pArg5)
{
    memset(pArg1, 0, 64);
    if (sub_000000014349F110(pArg5->n00))
    {
        return;
    }
    Object_14349F3D0_1 tLocal1;
    if (!(char)sub_00000001434A1B50(&tLocal1, 0, 0, (Object_1434A1B50*)pArg2))
    {
        pArg5->n00 = 3;
        return;
    }
    sub_00000001434A1C90(pArg1, &tLocal1, pArg3, nArg4, pArg5);
}
