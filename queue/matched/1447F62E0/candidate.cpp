// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F62E0;
struct Object_1447F62E0_1;
struct Object_1447F62E0
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Object_1447F62E0_1
{
    void* p00;                          // 0x00
};

void sub_00000001447F5F90(void*, void*, void*);   // 0x00000001447F5F90
void* sub_00000001447FAFC0(void*);   // 0x00000001447FAFC0
void* sub_00000001447FB070(void*);   // 0x00000001447FB070
void* sub_00000001447FB0C0(void*);   // 0x00000001447FB0C0

// 0x00000001447F62E0
void* sub_00000001447F62E0(Object_1447F62E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001447FB0C0(pArg4);
    void* pLocal2 = sub_00000001447FAFC0(pArg3);
    sub_00000001447F5F90(pArg1, pLocal2, pLocal1);
    pArg1->p88 = ((Object_1447F62E0_1*)sub_00000001447FB070(pArg2))->p00;
    return pArg1;
}
