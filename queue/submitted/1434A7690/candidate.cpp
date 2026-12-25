// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A8290;
struct Object_1434A7690;
struct Object_1434A7690_1;
struct Object_1434A7690
{
    long long _unk0x00[8];
};
struct Object_1434A7690_1
{
    void* _unk0x00[8];
};

void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
bool sub_00000001434420B0(void*, void*);   // 0x00000001434420B0
void* sub_00000001434A8290(Object_1434A8290*, void*, void*);   // 0x00000001434A8290

// 0x00000001434A7690
int sub_00000001434A7690(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1434A7690 tLocal3;
    void* pLocal2 = sub_00000001434A8290((Object_1434A8290*)pArg1, &tLocal3, pArg3);
    Object_1434A7690_1 tLocal5;
    void* pLocal4 = sub_00000001434A8290((Object_1434A8290*)pArg2, &tLocal5, pArg3);
    int nLocal1 = (char)sub_00000001434420B0(pLocal2, pLocal4);
    sub_00000001433DA3A0(&tLocal5);
    sub_00000001433DA3A0(&tLocal3);
    return nLocal1;
}
