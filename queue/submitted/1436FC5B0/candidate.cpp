// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FC5B0;
struct Object_1436FC5B0
{
    void* _unk0x00[3];
};

void sub_00000001436FC260(void*);   // 0x00000001436FC260
void sub_00000001436FC510(void*);   // 0x00000001436FC510
void sub_00000001439F9450(void*, void*);   // 0x00000001439F9450

// 0x00000001436FC5B0
void* sub_00000001436FC5B0(void* pArg1, void* pArg2)
{
    Object_1436FC5B0 tLocal2;
    sub_00000001436FC260(&tLocal2);
    sub_00000001439F9450(pArg1, &tLocal2);
    void* pLocal1 = pArg1;
    sub_00000001436FC510(&tLocal2);
    return pLocal1;
}
