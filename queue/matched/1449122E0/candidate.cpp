// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144916F40;
struct Object_1449122E0;
struct Object_1449122E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};

void sub_00000001448C6E20(void*, int*, void*, Object_144916F40*);   // 0x00000001448C6E20
void* sub_00000001448F7850(void*);   // 0x00000001448F7850

// 0x00000001449122E0
void sub_00000001449122E0(Object_1449122E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7850(&pArg1->n38);
    sub_00000001448C6E20(pLocal1, (int*)pArg2, pArg3, (Object_144916F40*)pLocal2);
}
