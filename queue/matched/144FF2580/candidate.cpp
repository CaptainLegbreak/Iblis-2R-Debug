// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FF2580;
struct Object_144FF2580_1;
struct Object_144FF2580
{
    void* p00;                          // 0x00
};
struct Object_144FF2580_1
{
    void* _unk0x00[3];
};

void* sub_0000000144FF1BB0(void*);   // 0x0000000144FF1BB0
void* sub_0000000144FF1C30(void*);   // 0x0000000144FF1C30
void* sub_0000000144FF1F20(void*);   // 0x0000000144FF1F20
void* sub_00000001450068D0(void*, void*);   // 0x00000001450068D0

// 0x0000000144FF2580
void sub_0000000144FF2580(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = ((Object_144FF2580*)sub_0000000144FF1BB0(pArg2))->p00;
    void* pLocal2 = pArg1;
    Object_144FF2580_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_00000001450068D0(pLocal3, sub_0000000144FF1C30(pArg4));
    void* pLocal6 = sub_0000000144FF1F20(pArg3);
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pLocal6, pLocal5);
}
