// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442B17D0;
struct Object_1442B17D0_1;
struct Object_1442B3990;
struct Object_1442B3990_1;
struct Object_1442B3990
{
    char _unk0x00[0x1AC];
    int n1AC;                           // 0x1AC
    char _unk0x1B0[0x8];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x394];
    Object_1442B3990_1* p550;           // 0x550
};
struct Object_1442B3990_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void sub_00000001442B17D0(int, Object_1442B17D0*, Object_1442B17D0_1*);   // 0x00000001442B17D0
int sub_00000001442C1410(void*);   // 0x00000001442C1410
int sub_00000001442C1440(void*);   // 0x00000001442C1440

// 0x00000001442B3990
int sub_00000001442B3990(Object_1442B3990* pArg1)
{
    void* pLocal1 = &pArg1->p550->n40;
    if (pArg1->n1B8 && pArg1->n1AC >= 0)
    {
        void* pLocal2 = pArg1->p550;
        sub_00000001442C1410(pLocal2);
        sub_00000001442B17D0(pArg1->n1AC, (Object_1442B17D0*)pLocal1, (Object_1442B17D0_1*)pLocal2);
        return sub_00000001442C1440(pLocal2);
    }
}
