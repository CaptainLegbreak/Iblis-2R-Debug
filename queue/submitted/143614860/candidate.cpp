// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143614860;
struct Object_143614860
{
    void* _unk0x00[2];
};

struct Object_1436148E0
{
    int sub_00000001436148E0(void*, int, void*, void*, void*, void*, void*);   // 0x00000001436148E0
    void* _unk0x00[1];
};
void sub_00000001435FB340(void*);   // 0x00000001435FB340

// 0x0000000143614860
int sub_0000000143614860(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_143614860 tLocal1;
    sub_00000001435FB340(&tLocal1);
    return ((Object_1436148E0*)pArg1)->sub_00000001436148E0(pArg2, nArg3, pArg4, pArg5, pArg6, &tLocal1, pArg7);
}
