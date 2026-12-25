// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144894570;
struct Object_144894570_1;
struct Object_144894570
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_144894570_1
{
    void* p00;                          // 0x00
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FE3460(void*);   // 0x0000000140FE3460
void sub_0000000144894330(void*, void*, void*, void*, void*);   // 0x0000000144894330
void* sub_00000001448A0C40(void*);   // 0x00000001448A0C40
void* sub_00000001448A0E20(void*);   // 0x00000001448A0E20

// 0x0000000144894570
void* sub_0000000144894570(Object_144894570* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001448A0C40(pArg6);
    void* pLocal2 = sub_0000000140FE3460(pArg5);
    void* pLocal3 = sub_000000014060AE50(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    sub_0000000144894330(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p10 = ((Object_144894570_1*)sub_00000001448A0E20(pArg2))->p00;
    return pArg1;
}
