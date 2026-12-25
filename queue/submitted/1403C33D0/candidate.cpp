// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140398240;
struct Object_1403C24C0;
struct Object_1403C33D0;
struct Object_1403C33D0_1;
struct Object_1403C33D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    Object_1403C33D0_1* p28;            // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_1403C33D0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_0000000140398240(Object_140398240*, unsigned char);   // 0x0000000140398240
void sub_00000001403C24C0(Object_1403C24C0*, long long, long long);   // 0x00000001403C24C0
void sub_00000001403C2640(void*);   // 0x00000001403C2640
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001403C2E40();   // 0x00000001403C2E40
bool sub_00000001403C4710(int);   // 0x00000001403C4710

// 0x00000001403C33D0
int sub_00000001403C33D0(Object_1403C33D0* pArg1, int nArg2)
{
    if (nArg2 != sub_00000001403C2E40())
    {
        sub_00000001403C2640(pArg1);
        void* pLocal1 = &pArg1->n38;
        sub_0000000140398240((Object_140398240*)pLocal1, (unsigned char)sub_00000001403C4710(nArg2));
        sub_00000001403C24C0((Object_1403C24C0*)pArg1, (char*)pArg1->p10 - (char*)pArg1->p08, (char*)(&pArg1->p28->n01) - (char*)pArg1->p20);
    }
    return nArg2;
}
